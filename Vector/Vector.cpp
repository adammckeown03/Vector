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
	delete[] arr;
	arr = newArr;
	size++;
}

void Vector::removeElement(int num)
{

}

void Vector::displayArr() const
{
	for (int i = 0; i < size; i++)
	{
		cout << "Array : " << arr[i] << endl;
	}
}

int main()
{
	Vector vector;

	vector.addElement(3);
	vector.displayArr();

	return 0;
}