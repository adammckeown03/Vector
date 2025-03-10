#include "Vector.h"
#include <iostream>
using namespace std;

// Default Constructor
Vector::Vector() : arr(new int[1]), capacity(1), length(0)
{
	objectCount++;
	cout << "Default constructor called.\n" << endl;
}

// Paramaterised Constructor
Vector::Vector(size_t size) : arr(new int[size]), capacity(size), length(0)
{
	objectCount++;
	cout << "Paramaterised constructor called.\n" << endl;
}

//Copy Constructor
Vector::Vector(const Vector& other) : arr(new int[other.capacity]), capacity(other.capacity), length(other.length)
{
	// Looping over array elements for copying
	for (size_t i = 0; i < length; i++)
	{
		arr[i] = other.arr[i];
	}
	objectCount++;
	cout << "Copy constructor called.\n" << endl;
}

// Move Constructor
Vector::Vector(Vector&& other) noexcept : arr(other.arr), capacity(other.capacity), length(other.length)
{
	// Setting to safe state for the move 
	other.arr = nullptr;
	other.capacity = 0;
	other.length = 0;
	objectCount++;
	cout << "Move Constructor Called.\n" << endl;
}

// Destructor
Vector::~Vector()
{
	cout << "Vector object is being deleted.\n" << endl;
	objectCount--;
}

// Add to end of Vector
void Vector::addElement(int num)
{
	if (length == capacity)
	{
		// Function creates memory for elem and adds it to array
		resize();
	}
	cout << num << " is being added to the end of the array.\n" << endl;
	arr[length++] = num;
}

// Remove from end of Vector
void Vector::removeElement()
{
	if (length > 0)
	{
		length--;
	}
	cout << "Last element is being removed from the array.\n" << endl;
}

// Resizes the vector
void Vector::resize()
{
	// Creates new temp array with additional memory to pass back to the original
	int* newArr = new int[capacity * 2];
	for (size_t i = 0; i < length; i++)
	{
		newArr[i] = arr[i];
	}
	delete[] arr;
	arr = newArr;
	capacity *= 2;
}

// Display the elements of the vector
void Vector::displayArr() const
{
	cout << "\nDisplaying Vector Indexes.\n" << endl;

	for (int i = 0; i < length; i++)
	{
		cout << i << " Elem: " << arr[i] << "\n" << endl;
	}
}

// Copy Assignment
Vector& Vector::operator=(const Vector& other)
{
	// Prevent self assignment
	if (&other != this)
	{
		delete[] arr;
		// Copy the resources from the source object
		arr = new int[other.capacity];
		capacity = other.capacity;
		length = other.length;

		// Copy each element from the source object's array
		// to this objects array
		for (size_t i = 0; i < length; i++)
		{
			arr[i] = other.arr[i];
		}
	}
	cout << "Copy Assignment Invoked.\n" << endl;
	// Return the current object by reference to allow chained assignments
	return *this;
}

// Move Assignment
Vector& Vector::operator=(Vector&& other) noexcept
{
	// Prevent self assignment by checking address don't match
	if (&other != this)
	{
		// Free current objects resources
		delete[] arr;
		// Take the resources from 'other' and transfer
		arr = other.arr;
		capacity = other.capacity;
		length = other.length;

		// Set 'other' resources to safe sate
		// So Destructor won't free moved resources
		other.arr = nullptr;
		other.capacity = 0;
		other.length = 0;
	}
	cout << "Move Assignment Invoked.\n" << endl;
	return *this;
}

// Object count variable
int Vector::objectCount = 0;

// Function to take vector as an argument
void useVector(Vector v)
{
	v.addElement(20);
	cout << "Function received vector of size: " << v.getLength() << "\n" << endl;
	v.displayArr();
}

// Function to return a vector
Vector createVector()
{
	Vector v;
	v.addElement(99);
	return v;
}

int main()
{
	cout << "Creating v1 object on stack\n" << endl;
	Vector v1;
	v1.addElement(3);
	v1.addElement(6);
	v1.displayArr();
	cout << "v1 size : " << v1.getLength() << "\n" << endl;

	cout << "\nCreating v2 object on heap\n" << endl;
	Vector* v2 = new Vector(5);
	v2->addElement(9);
	v2->displayArr();
	cout << "v2 size : " << v2->getLength() << "\n" << endl;
	delete v2;

	cout << "\nPassing Vector v1 to function\n" << endl;
	useVector(v1);

	cout << "\nReturning Vector v3 from function\n" << endl;
	Vector v3 = createVector();
	v3.displayArr();
	cout << "V4 size : " << v3.getLength() << "\n" << endl;

	cout << "\nUsing Vector v1 in a loop\n" << endl;
	for (int i = 0; i < 5; i++)
	{
		v1.addElement(i * 10);
	}
	v1.displayArr();
	cout << "Final size of v1 : " << v1.getLength() << "\n" << endl;

	cout << "\nTotal Vector objects in memory: " << Vector::getObjectCount() << "\n" << endl;

	cout << "\nTesting Copy Constructor: v4 = v1\n" << endl;
	Vector v4 = v1;
	v4.displayArr();

	cout << "\nTesting Copy Assignment: v5 = v1\n";
	Vector v5;
	v5 = v1;
	v5.displayArr();

	cout << "\nTesting Move Constructor: v6 move(v1)\n";
	Vector v6 = move(v1);
	v6.displayArr();
	cout << "\nTesting succesful move\n" << endl;
	v1.displayArr();

	cout << "\nTesting Move Assignment Operator: v7 move(v3)\n";
	Vector v7;
	v7 = move(v3);
	v7.displayArr();
	cout << "\nTesting succesful move\n" << endl;
	v3.displayArr();

	cout << "\nTotal Vector objects in memory: " << Vector::getObjectCount() << "\n" << endl;

	return 0;
}