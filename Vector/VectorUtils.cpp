#include <iostream>

#include "VectorUtils.h"
#include "Logger.h"

using namespace std;

// Display the elements of the vector.
void VectorUtils::displayArr(const Vector& v) 
{
    cout << "\nDisplaying Vector Elements:\n" << endl;
    Logger::log("VectorUtils/displayArr", "performed", "Displaying Vector Elements");
    for (size_t i = 0; i < v.getLength(); ++i) 
    {
        cout << i << ": " << v.getElement(i) << endl;
        Logger::log("VectorUtils/displayArr", "performed", to_string(i) + " Elem: " + to_string(v.getElement(i)));
    }
}

// Processes a vector by displaying it and printing its size.
void VectorUtils::useVector(const Vector& v) 
{
    cout << "\nPassing Vector to Function by reference\n" << endl;
    Logger::log("VectorUtils/useVector", "performed", "Function received vector of size: " + to_string(v.getLength()));

    displayArr(v);
}

// Method to create an instance of Vector on the heap 
Vector* VectorUtils::createVector() 
{
    Vector* v = new Vector();
    cout << "Created instance of Vector using Function\n" << endl;

    v->addElement(97);
    v->addElement(98);
    v->addElement(99);

    Logger::log("VectorUtils/createVector", "performed", "Created vector with initial element 99");
    return v;
}