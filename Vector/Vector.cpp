#include "Vector.h"
#include <iostream>
using namespace std;

Vector::Vector() : arr(new int[1]), capacity(1), length(0)
{
	objectCount++;
	cout << "Default constructor called.\n" << endl;
}

Vector::Vector(size_t size) : arr(new int[size]), capacity(size), length(0)
{
	objectCount++;
	cout << "Paramaterised constructor called.\n" << endl;
}

Vector::~Vector()
{
	cout << "Vector object is being deleted.\n" << endl;
}

void Vector::addElement(int num)
{
	if (length == capacity)
	{
		resize();
	}
	cout << num << " is being added to the array.\n" << endl;
	arr[length++] = num;
}

void Vector::removeElement()
{
	if (length > 0)
	{
		length--;
	}
	cout << "Last element is being removed from the array.\n" << endl;
}

void Vector::resize()
{
	int* newArr = new int[capacity * 2];
	for (size_t i = 0; i < length; i++)
	{
		newArr[i] = arr[i];
	}
	//delete[] _arr;
	arr = newArr;
	capacity *= 2;
}


void Vector::displayArr() const
{
	cout << "Displaying Vector Indexes.\n" << endl;

	for (int i = 0; i < length; i++)
	{
		cout << i << " Elem: " << arr[i] << "\n" << endl;
	}
}

int Vector::objectCount = 0;

int main()
{

	Vector vector;

	vector.addElement(3);
	vector.addElement(6);
	vector.addElement(7);

	cout << "Vector size : " << vector.getLength() << "\n" << endl;

	vector.displayArr();

	vector.removeElement();
	vector.addElement(10);

	vector.displayArr();

	cout << "Vector size : " << vector.getLength() << "\n" << endl;
	cout << "Object count: " << vector.getObjectCount() << "\n" << endl;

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

	return 0;
}