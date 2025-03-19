#include <iostream>
#include <stdexcept>

#include "Vector.h"
#include "Logger.h"

using namespace std;

// Object count variable
int Vector::objectCount = 0;

// Default Constructor
Vector::Vector() : _arr(new int[7]), _capacity(7), _length(0)
{
	objectCount++;

	cout << "\nDefault Constructor Called\n" << endl;
	Logger::instance().log("Vector/DefaultConstructor", "called", "capacity: " + to_string(_capacity));
}

// Parameterised Constructor
Vector::Vector(size_t size) : _capacity(size), _length(0)
{
	if (size == 0)
	{
		throw invalid_argument("Capacity cannot be zero");
	}
	_arr = new int[size];

	objectCount++;

	cout << "\nParamterised Constructor Called\n" << endl;
	Logger::instance().log("Vector/ParamaterisedConstructor", "called", "capacity: " + to_string(_capacity));
}

// Copy Constructor
Vector::Vector(const Vector& other) : _capacity(other._capacity), _length(other._length)
{
	_arr = new int[other._capacity];

	for (size_t i = 0; i < _length; i++)
	{
		_arr[i] = other._arr[i];
	}

	objectCount++;

	cout << "\nCopy Constructor Called\n" << endl;
	Logger::instance().log("Vector/CopyConstructor", "called", "capacity: " + to_string(_capacity));
}

// Move Constructor
Vector::Vector(Vector&& other) noexcept : _arr(other._arr), _capacity(other._capacity), _length(other._length)
{
	other._arr = nullptr;
	other._capacity = 0;
	other._length = 0;

	objectCount++;

	cout << "\nMove Constructor Called\n" << endl;
	Logger::instance().log("Vector/MoveConstructor", "called", "capacity: " + to_string(_capacity));
}

// Copy Assignment
Vector& Vector::operator=(const Vector& other)
{
	if (&other != this)
	{
		Logger::instance().log("Vector/CopyAssignment", "started", "Source capacity: " + to_string(other._capacity));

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
		cout << "Copy Assignment Performed\n" << endl;
		Logger::instance().log("Vector/CopyAssignment", "performed", "Finished copy assignment. New capacity: " + to_string(_capacity));
	}
	// Return the current object by reference to allow chained assignments
	return *this;
}

// Move Assignment
Vector& Vector::operator=(Vector&& other) noexcept
{
	if (&other != this)
	{
		Logger::instance().log("Vector/MoveAssignment", "started", "Source capacity: " + to_string(other._capacity));

		delete[] _arr;
		_arr = other._arr;
		_capacity = other._capacity;
		_length = other._length;

		other._arr = nullptr;
		other._capacity = 0;
		other._length = 0;

		cout << "Move Assignment Performed\n" << endl;
		Logger::instance().log("Vector/MoveAssignment", "performed", "Finished move assignment. New capacity: " + to_string(_capacity));
	}

	return *this;
}

// Destructor
Vector::~Vector()
{
	delete[] _arr;
	objectCount--;

	cout << "Destructor Called\n" << endl;
	Logger::instance().log("Vector/Destructor", "called", "capacity: " + to_string(_capacity));
}

// Add to end of Vector
void Vector::addElement(int num)
{
	if (_length == _capacity)
	{
		Logger::instance().log("Vector/addElement", "performed", "Capacity reached. Current capacity: " + to_string(_capacity));
		resize();
	}

	_arr[_length++] = num;

	cout << "Added " << num << " to the end of the vector" << endl;
	Logger::instance().log("Vector/addElement", "performed", "Element added. New length: " + to_string(_length));
}

// Remove from end of Vector
void Vector::removeElement()
{
	if (_length == 0)
	{
		throw underflow_error("Cannot remove element from an empty vector");
	}

	Logger::instance().log("Vector/removeElement", "performed", "Length valid for removing. Current length: " + to_string(_length));

	_length--;

	cout << "Removed last element from vector" << endl;
	Logger::instance().log("Vector/removeElement", "performed", "Element removed. New length: " + to_string(_length));
}

// Resizes the vector
void Vector::resize()
{
	Logger::instance().log("Vector/Resize", "performed", "Reallocating array memory. capacity: " + to_string(_capacity));

	try
	{
		int* newArr = new int[_capacity * 2];
		for (size_t i = 0; i < _length; i++)
		{
			newArr[i] = _arr[i];
		}
		delete[] _arr;
		_arr = newArr;
		_capacity *= 2;

		cout << "\nVector resized\n" << endl;
		Logger::instance().log("Vector/Resize", "performed", "Reallocation complete. New capacity: " + to_string(_capacity));
	}
	catch (const bad_alloc& e)
	{
		Logger::instance().log("Vector/Resize", "error", "Memory allocation failed during resize: " + string(e.what()));
		throw;
	}
}
