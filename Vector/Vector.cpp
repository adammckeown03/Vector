#include "Vector.h"
#include <iostream>
#include <cstdlib>
using namespace std;

Vector::Vector(int size, int* arr)
{
	_size = size;
	_arr = arr;
}

Vector::~Vector()
{
	cout << "\nVector object is being deleted." << endl;
}

void Vector::addElement(int num)
{
	int* newArr = new int[_size + 1];

		for (int i = 0; i < _size; i++)
		{
			newArr[i] = _arr[i];
		}

	cout << "\n" << num << " is being added to the array." << endl;
	newArr[_size] = num;
	//delete[] _arr;
	_arr = newArr;
	_size++;
}

void Vector::removeElement()
{
	int* newArr = new int[_size - 1];

	for (int i = 0; i < _size; i++)
	{
		newArr[i] = _arr[i];
	}

	cout << "\nLast element is being removed from the array." << endl;
	//delete[] _arr;
	_arr = newArr;
	_size--;
}

void Vector::setSize(int size)
{
	if (size < ((sizeof(_arr)) / (sizeof(_arr[0]))) || size > sizeof(_arr))
	{
		throw invalid_argument("Size cannot be smaller than size of array.");
	}
	else
	{
		_size = size;
	}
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
	Vector vector;

	vector.addElement(3);
	vector.addElement(6);
	vector.addElement(7);
	vector.displayArr();
	vector.removeElement();
	vector.addElement(10);
	vector.displayArr();

	cout << "\nVector size : " << vector.getSize() << endl;

	vector.setSize(2);
	cout << "\nVector size : " << vector.getSize() << endl;

	return 0;
}