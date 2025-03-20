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

    Logger::instance().log("[DEBUG] Vector Constructor", "successful",
        "[Vector Created] Default constructor called. Capacity: " + to_string(_capacity));
}

// Parameterised Constructor
Vector::Vector(size_t size) : _capacity(size), _length(0)
{
    if (size == 0)
    {
        Logger::instance().log("[ERROR] Vector Constructor", "failed",
            "[Vector Info] Attempted to create a vector with capacity 0.");

        throw invalid_argument("Capacity cannot be zero");
    }
    _arr = new int[size];

    objectCount++;

    Logger::instance().log("[DEBUG] Vector Constructor", "successful",
        "[Vector Created] Parameterised constructor called. Capacity: " + to_string(_capacity));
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

    Logger::instance().log("[DEBUG] Vector Copy Constructor", "successful",
        "[Vector Created] Copy constructor called. Capacity: " + to_string(_capacity));
}

// Move Constructor
Vector::Vector(Vector&& other) noexcept : _arr(other._arr), _capacity(other._capacity), _length(other._length)
{
    other._arr = nullptr;
    other._capacity = 0;
    other._length = 0;

    objectCount++;

    Logger::instance().log("[DEBUG] Vector Move Constructor", "successful",
        "[Vector Created] Move constructor called. Capacity: " + to_string(_capacity));
}

// Copy Assignment
Vector& Vector::operator=(const Vector& other)
{
    if (&other != this)
    {
        Logger::instance().log("[DEBUG] Vector Copy Assignment", "started",
            "[Vector Info] Copy assignment started. Source capacity: " + to_string(other._capacity));

        delete[] _arr;

        // Copy the resources from the source object
        _arr = new int[other._capacity];
        _capacity = other._capacity;
        _length = other._length;

        // Copy each element from the source object's array
        for (size_t i = 0; i < _length; i++)
        {
            _arr[i] = other._arr[i];
        }

        Logger::instance().log("[DEBUG] Vector Copy Assignment", "successful",
            "[Vector Info] Copy assignment completed. New capacity: " + to_string(_capacity));
    }
    return *this;
}

// Move Assignment
Vector& Vector::operator=(Vector&& other) noexcept
{
    if (&other != this)
    {
        Logger::instance().log("[DEBUG] Vector Move Assignment", "started",
            "[Vector Info] Move assignment started. Source capacity: " + to_string(other._capacity));

        delete[] _arr;
        _arr = other._arr;
        _capacity = other._capacity;
        _length = other._length;

        other._arr = nullptr;
        other._capacity = 0;
        other._length = 0;

        Logger::instance().log("[DEBUG] Vector Move Assignment", "successful",
            "[Vector Info] Move assignment completed. New capacity: " + to_string(_capacity));
    }
    return *this;
}

// Destructor
Vector::~Vector()
{
    delete[] _arr;
    objectCount--;

    Logger::instance().log("[DEBUG] Vector Destructor", "called",
        "[Vector Destroyed] Destructor called. Capacity was: " + to_string(_capacity));
}

// Add to end of Vector
void Vector::addElement(int num)
{
    if (_length == _capacity)
    {
        Logger::instance().log("[INFO] Vector Resize", "needed",
            "[Vector Info] Capacity reached. Resizing vector. Old capacity: " + to_string(_capacity) +
            ", new capacity: " + to_string(_capacity * 2));
        resize();
    }

    _arr[_length++] = num;

    Logger::instance().log("[INFO] Vector Add Element", "successful",
        "[Vector Update] Added " + to_string(num) + "  -> Current size: " + to_string(_length));
}

// Remove from end of Vector
void Vector::removeElement()
{
    if (_length == 0)
    {
        Logger::instance().log("[ERROR] Vector Remove Element", "failed",
            "[Vector Info] Attempted to remove from an empty vector");
        
        throw underflow_error("Cannot remove element from an empty vector");
    }

    _length--;

    Logger::instance().log("[INFO] Vector Remove Element", "successful",
        "[Vector Update] Element removed. New length: " + to_string(_length));
}

// Resizes the vector
void Vector::resize()
{
    Logger::instance().log("[INFO] Vector Resize", "started",
        "[Vector Info] Reallocating memory. Current capacity: " + to_string(_capacity));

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

        Logger::instance().log("[INFO] Vector Resize", "successful",
            "[Vector Update] Reallocation complete. New capacity: " + to_string(_capacity));
    }
    catch (const bad_alloc& e)
    {
        Logger::instance().log("[ERROR] Vector Resize", "failed",
            "Memory allocation failed: " + string(e.what()));
        throw;
    }
}