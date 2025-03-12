#include <iostream>

#include "Vector.h"

using namespace std;

int main()
{
	cout << "Creating v1 object on stack\n" << endl;
	Vector v1;
	v1.addElement(3);
	v1.addElement(6);
	v1.displayArr();
	cout << "v1 size : " << v1.getLength() << "\n" << endl;

	cout << "\nCreating v2 object on heap\n" << endl;
	Vector* v2 = new Vector(5);
	v2->addElement(9);
	v2->displayArr();
	cout << "v2 size : " << v2->getLength() << "\n" << endl;
	delete v2;

	cout << "\nPassing Vector v1 to function by reference\n" << endl;
	useVector(v1);

	cout << "\nReturning Vector v3 from function\n" << endl;
	Vector v3 = createVector();
	v3.displayArr();
	cout << "V3 size : " << v3.getLength() << "\n" << endl;

	cout << "\nUsing Vector v1 in a loop\n" << endl;
	for (int i = 0; i < 5; i++)
	{
		v1.addElement(i * 10);
	}
	v1.displayArr();
	cout << "Size of v1 : " << v1.getLength() << "\n" << endl;

	cout << "\nTotal Vector objects in memory: " << Vector::getObjectCount() << "\n" << endl;

	cout << "\nTesting Copy Constructor: v4 = v1\n" << endl;
	Vector v4 = v1;
	v4.displayArr();

	cout << "\nTesting Copy Assignment: v5 = v1\n";
	Vector v5;
	v5 = v1;
	v5.displayArr();

	cout << "\nTesting Move Constructor: v6 move(v1)\n";
	Vector v6 = move(v1);
	v6.displayArr();
	cout << "\nTesting succesful move\n" << endl;
	v1.displayArr();

	cout << "\nTesting Move Assignment Operator: v7 move(v3)\n";
	Vector v7;
	v7 = move(v3);
	v7.displayArr();
	cout << "\nTesting succesful move\n" << endl;
	v3.displayArr();

	cout << "\nTotal Vector objects in memory: " << Vector::getObjectCount() << "\n" << endl;

	return 0;
}