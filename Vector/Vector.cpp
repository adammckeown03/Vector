#include "Vector.h"
#include <iostream>
using namespace std;

Vector::Vector(int size, int* arr)
{
	size = 0;
	arr = nullptr;
}

void Vector::addElement(int num)
{
	int* newArr = new int[size + 1];

		for (int i = 0; i < size; i++)
		{
			newArr[i] = arr[i];
		}

	newArr[size] = num;
	//delete[] arr;
	arr = newArr;
	size++;
}

void Vector::removeElement()
{
	int* newArr = new int[size - 1];

	for (int i = 0; i < size; i++)
	{
		newArr[i] = arr[i];
	}

	//delete[] arr;
	arr = newArr;
	size--;
}

void Vector::displayArr() const
{
	for (int i = 0; i < size; i++)
	{
		cout << i << " Elem: " << arr[i] << endl;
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

	return 0;
}