#include <iostream>

#include "VectorUtils.h"
#include "Logger.h"

using namespace std;

// Display the elements of the vector.
void VectorUtils::displayArr(const Vector& v)
{
    Logger::instance().log("[INFO]",
        "Displaying Vector:");

    for (size_t i = 0; i < v.getLength(); ++i)
    {
        Logger::instance().log("[CONTENT]",
            "  [" + to_string(i) + "] -> " + to_string(v.getElement(i)));
    }
}

// Processes a vector by displaying it and printing its size.
void VectorUtils::useVector(const Vector& v)
{
    Logger::instance().log("[INFO]",
        "Using vector passed by reference in function. Length: " + to_string(v.getLength()));

    displayArr(v);
}

// Method to create an instance of Vector on the heap 
Vector* VectorUtils::createVector()
{
    Vector* v = new Vector();

    Logger::instance().log("[DEBUG]",
        "Created instance of Vector on heap");

    v->addElement(97);
    v->addElement(98);
    v->addElement(99);

    return v;
}