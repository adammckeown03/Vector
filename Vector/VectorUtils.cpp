#include <iostream>

#include "VectorUtils.h"
#include "Logger.h"

using namespace std;

// Display the elements of the vector.
void VectorUtils::displayArr(const Vector& v)
{
    Logger::instance().log("[INFO] Vector Display", "started",
        "[Vector Content] Size: " + to_string(v.getLength()));

    for (size_t i = 0; i < v.getLength(); ++i)
    {
        Logger::instance().log("[INFO] Vector Display", "element",
            "  [" + to_string(i) + "] -> " + to_string(v.getElement(i)));
    }
}

// Processes a vector by displaying it and printing its size.
void VectorUtils::useVector(const Vector& v)
{
    Logger::instance().log("[INFO] Vector Processing", "started",
        "[Vector Info] Using vector passed by refernce in function. Length: " + to_string(v.getLength()));

    displayArr(v);
}

// Method to create an instance of Vector on the heap 
Vector* VectorUtils::createVector()
{
    Vector* v = new Vector();

    Logger::instance().log("[DEBUG] Vector Creation", "successful",
        "[Vector Info] Created instance of Vector on heap");

    v->addElement(97);
    v->addElement(98);
    v->addElement(99);

    return v;
}