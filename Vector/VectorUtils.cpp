#include <iostream>

#include "VectorUtils.h"
#include "Logger.h"

using namespace std;

// Display the elements of the vector.
void VectorUtils::displayArr(const Vector& v)
{
	Logger::instance().log("VectorUtils/displayArr", "performed", "\nDisplaying Vector Elements:\n");
	for (size_t i = 0; i < v.getLength(); ++i)
	{
		Logger::instance().log("VectorUtils/displayArr", "performed", to_string(i) + " Elem: " + to_string(v.getElement(i)));
	}
}

// Processes a vector by displaying it and printing its size.
void VectorUtils::useVector(const Vector& v)
{
	Logger::instance().log("VectorUtils/useVector", "performed", "\nPassing Vector to Function by reference");

	displayArr(v);
}

// Method to create an instance of Vector on the heap 
Vector* VectorUtils::createVector()
{
	Vector* v = new Vector();
	Logger::instance().log("VectorUtils/createVector", "performed", "Created instance of Vector using Function\n");

	v->addElement(97);
	v->addElement(98);
	v->addElement(99);

	return v;
}