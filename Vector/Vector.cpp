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
}

// Add to end of Vector
void Vector::addElement(int num)
{
	if (length == capacity)
	{
		resize();
	}
	cout << num << " is being added to the array.\n" << endl;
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
	cout << "Displaying Vector Indexes.\n" << endl;

	for (int i = 0; i < length; i++)
	{
		cout << i << " Elem: " << arr[i] << "\n" << endl;
	}
}

int Vector::objectCount = 0;

// Copy Assignment
Vector& Vector::operator=(const Vector& other)
{
	if (&other != this)
	{
		delete[] arr;
		arr = new int[other.capacity];
		capacity = other.capacity;
		length = other.length;
		for (size_t i = 0; i < length; i++)
		{
			arr[i] = other.arr[i];
		}
	}
	cout << "Copy Assignment Invoked.\n" << endl;
	return *this;
}

// Move Assignment
Vector& Vector::operator=(Vector&& other) noexcept
{
	if (&other != this)
	{
		delete[] arr;
		arr = other.arr;
		capacity = other.capacity;
		length = other.length;

		other.arr = nullptr;
		other.capacity = 0;
		other.length = 0;
	}
	cout << "Move Assignment Invoked.\n" << endl;
	return *this;
}

int main()
{

	Vector v1;

	v1.addElement(3);
	v1.addElement(6);
	v1.addElement(7);

	//cout << "Vector size : " << v1.getLength() << "\n" << endl;

	v1.displayArr();

	v1.removeElement();
	v1.addElement(10);

	//v1.displayArr();

	//cout << "Vector size : " << v1.getLength() << "\n" << endl;
	//cout << "Object count: " << v1.getObjectCount() << "\n" << endl;

	Vector v2 = v1;

	v2.addElement(12);
	//v2.displayArr();

	Vector v3;
	v3 = v2;

	//v3.displayArr();
	v3.addElement(14);

	//v3.displayArr();

	//v2.displayArr();

	//Vector* vector = new Vector(5);

	//vector->addElement(3);
	//vector->addElement(6);
	//vector->addElement(7);

	//cout << "Vector size : " << vector->getLength() << "\n" << endl;

	//vector->displayArr();

	//vector->removeElement();
	//vector->addElement(10);
	
	//vector->displayArr();

	//cout << "Vector size : " << vector->getLength() << "\n" << endl;

	Vector v4 = move(v1);
	v4.displayArr();

	Vector v5;
	v5 = move(v3);
	v5.displayArr();

	return 0;
}