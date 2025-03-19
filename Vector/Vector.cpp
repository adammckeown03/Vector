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

	Logger::instance().log("Vector/DefaultConstructor", "called", "\nDefault Constructor Called\n");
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

	Logger::instance().log("Vector/ParamaterisedConstructor", "called", "\nParamterised Constructor Called\n");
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

	Logger::instance().log("Vector/CopyConstructor", "called", "\nCopy Constructor Called\n");
}

// Move Constructor
Vector::Vector(Vector&& other) noexcept : _arr(other._arr), _capacity(other._capacity), _length(other._length)
{
	other._arr = nullptr;
	other._capacity = 0;
	other._length = 0;

	objectCount++;

	Logger::instance().log("Vector/MoveConstructor", "called", "\nMove Constructor Called");
}

// Copy Assignment
Vector& Vector::operator=(const Vector& other)
{
	if (&other != this)
	{
		Logger::instance().log("Vector/CopyAssignment", "started");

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
		Logger::instance().log("Vector/CopyAssignment", "performed", "Copy Assignment Performed\n");
	}
	// Return the current object by reference to allow chained assignments
	return *this;
}

// Move Assignment
Vector& Vector::operator=(Vector&& other) noexcept
{
	if (&other != this)
	{
		Logger::instance().log("Vector/MoveAssignment", "started");

		delete[] _arr;
		_arr = other._arr;
		_capacity = other._capacity;
		_length = other._length;

		other._arr = nullptr;
		other._capacity = 0;
		other._length = 0;

		Logger::instance().log("Vector/MoveAssignment", "performed", "Move Assignment Performed");
	}

	return *this;
}

// Destructor
Vector::~Vector()
{
	delete[] _arr;
	objectCount--;

	Logger::instance().log("Vector/Destructor", "called", "Destructor Called\n");
}

// Add to end of Vector
void Vector::addElement(int num)
{
	if (_length == _capacity)
	{
		Logger::instance().log("Vector/addElement", "performed");
		resize();
	}

	_arr[_length++] = num;

	string consoleMessage = "Added " + to_string(num) + " to the end of the vector";

	Logger::instance().log("Vector/addElement", "performed", consoleMessage);
}

// Remove from end of Vector
void Vector::removeElement()
{
	if (_length == 0)
	{
		throw underflow_error("Cannot remove element from an empty vector");
	}

	_length--;

	Logger::instance().log("Vector/removeElement", "performed", "Removed last element from vector");
}

// Resizes the vector
void Vector::resize()
{
	Logger::instance().log("Vector/Resize", "performed");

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

		Logger::instance().log("Vector/Resize", "performed", "\nVector resized\n");
	}
	catch (const bad_alloc& e)
	{
		Logger::instance().log("Vector/Resize", "error", "Memory allocation failed during resize: " + string(e.what()));
		throw;
	}
}