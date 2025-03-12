#include <iostream>

#include "Vector.h"

using namespace std;

// Object count variable
int Vector::objectCount = 0;

// Default Constructor
Vector::Vector() : _arr(new int[1]), _capacity(1), _length(0)
{
	objectCount++;
	cout << "Default constructor called.\n" << endl;
}

// Paramaterised Constructor
Vector::Vector(size_t size) : _arr(new int[size]), _capacity(size), _length(0)
{
	objectCount++;
	cout << "Paramaterised constructor called.\n" << endl;
}

// Copy Constructor
// Constant reference to another object to create a new instance that is a duplicate
Vector::Vector(const Vector& other) : _arr(new int[other._capacity]), _capacity(other._capacity), _length(other._length)
{
	// Looping over array elements for copying
	for (size_t i = 0; i < _length; i++)
	{
		_arr[i] = other._arr[i];
	}
	objectCount++;
	cout << "Copy constructor called.\n" << endl;
}

// Move Constructor
// && -> rvalue: shows it is temporary
Vector::Vector(Vector&& other) noexcept : _arr(other._arr), _capacity(other._capacity), _length(other._length)
{
	// Setting to safe state for the move 
	other._arr = nullptr;
	other._capacity = 0;
	other._length = 0;
	objectCount++;
	cout << "Move Constructor Called.\n" << endl;
}

// Copy Assignment
Vector& Vector::operator=(const Vector& other)
{
	// Prevent self assignment
	if (&other != this)
	{
		delete[] _arr;
		// Copy the resources from the source object
		_arr = new int[other._capacity];
		_capacity = other._capacity;
		_length = other._length;

		// Copy each element from the source object's array
		// to this objects array
		for (size_t i = 0; i < _length; i++)
		{
			_arr[i] = other._arr[i];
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
		delete[] _arr;
		// Take the resources from 'other' and transfer
		_arr = other._arr;
		_capacity = other._capacity;
		_length = other._length;

		// Set 'other' resources to safe sate
		// So Destructor won't free moved resources
		other._arr = nullptr;
		other._capacity = 0;
		other._length = 0;
	}
	cout << "Move Assignment Invoked.\n" << endl;
	return *this;
}

// Destructor
Vector::~Vector()
{
	delete[] _arr;
	objectCount--;
	cout << "Vector object is being deleted.\n" << endl;
}

// Add to end of Vector
void Vector::addElement(int num)
{
	if (_length == _capacity)
	{
		// Function creates memory for elem and adds it to array
		resize();
	}
	cout << num << " is being added to the end of the array.\n" << endl;
	_arr[_length++] = num;
}

// Remove from end of Vector
void Vector::removeElement()
{
	if (_length > 0)
	{
		_length--;
	}
	cout << "Last element is being removed from the array.\n" << endl;
}

// Resizes the vector
void Vector::resize()
{
	// Creates new temp array with additional memory to pass back to the original
	int* newArr = new int[_capacity * 2];
	for (size_t i = 0; i < _length; i++)
	{
		newArr[i] = _arr[i];
	}

	delete[] _arr;
	_arr = newArr;
	_capacity *= 2;
}

// Display the elements of the vector
void Vector::displayArr() const
{
	cout << "\nDisplaying Vector Indexes.\n" << endl;

	for (int i = 0; i < _length; i++)
	{
		cout << i << " Elem: " << _arr[i] << "\n" << endl;
	}
}

// Function to take vector as an argument
void useVector(const Vector &v)
{
	v.displayArr();
	cout << "Function received vector of size: " << v.getLength() << "\n" << endl;
}

// Function to return a vector
Vector createVector()
{
	Vector v;
	v.addElement(99);
	return v;
}