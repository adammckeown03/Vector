#include "Vector.h"
#include <iostream>
using namespace std;

Vector::Vector(size_t size, int* arr)
{
	_size = size;
	_arr = new int[size];
	_capacity = sizeof(_arr);
}

Vector::~Vector()
{
	cout << "\nVector object is being deleted." << endl;
}

void Vector::addElement(int num)
{
	if (_size == _capacity)
	{
		resize();
	}
	cout << "\n" << num << " is being added to the array." << endl;
	_arr[_size++] = num;
}

void Vector::removeElement()
{
	if (_size > 0)
	{
		_size--;
	}
	cout << "\nLast element is being removed from the array." << endl;
}

void Vector::resize()
{
	int* newArr = new int[_capacity * 2];
	for (size_t i = 0; i < _size; i++)
	{
		newArr[i] = _arr[i];
	}
	//delete[] _arr;
	_arr = newArr;
	_capacity *= 2;
}


void Vector::displayArr() const
{
	cout << "\nDisplaying Vector Indexes.\n" << endl;

	for (int i = 0; i < _size; i++)
	{
		cout << i << " Elem: " << _arr[i] << endl;
	}
}


int main()
{
	Vector vector = Vector(0, {});

	vector.addElement(3);
	vector.addElement(6);
	vector.addElement(7);
	vector.displayArr();
	vector.removeElement();
	vector.addElement(10);
	vector.displayArr();

	cout << "\nVector size : " << vector.getSize() << endl;

	return 0;
}