#include <iostream>

#include "VectorUtils.h"
#include "Logger.h"

using namespace std;

// Display the elements of the vector.
void VectorUtils::displayArr(const Vector& v)
{
    Logger::instance().log("[INFO] Vector Display", "started",
        "Displaying vector elements. Length: " + to_string(v.getLength()),
        "Displaying Vector Elements:");

    for (size_t i = 0; i < v.getLength(); ++i)
    {
        string elementInfo = "Index " + to_string(i) + " | Value: " + to_string(v.getElement(i));
        Logger::instance().log("[INFO] Vector Display", "element", elementInfo, elementInfo);
    }
}

// Processes a vector by displaying it and printing its size.
void VectorUtils::useVector(const Vector& v)
{
    Logger::instance().log("[INFO] Vector Processing", "started",
        "Using vector. Length: " + to_string(v.getLength()),
        "Processing vector passed by reference.");

    displayArr(v);
}

// Method to create an instance of Vector on the heap 
Vector* VectorUtils::createVector()
{
    Vector* v = new Vector();

    Logger::instance().log("[DEBUG] Vector Creation", "successful",
        "Created instance of Vector on heap",
        "Created a new Vector instance.");

    v->addElement(97);
    v->addElement(98);
    v->addElement(99);

    return v;
}