#include <iostream>

#include "VectorUtils.h"
#include "Logger.h"

using namespace std;

// Display the elements of the vector.
void VectorUtils::displayArr(const Vector& v) {
    Logger::log("VectorUtils/displayArr", "performed", "Displaying Vector Elements");
    for (size_t i = 0; i < v.getLength(); ++i) {
        Logger::log("VectorUtils/displayArr", "performed",
            std::to_string(i) + " Elem: " + std::to_string(v.getElement(i)));
    }
}

// Processes a vector by displaying it and printing its size.
void VectorUtils::useVector(const Vector& v) {
    displayArr(v);
    Logger::log("VectorUtils/useVector", "performed",
        "Function received vector of size: " + std::to_string(v.getLength()));
}

// Method to create a Vector with an initial element.
Vector* VectorUtils::createVector() {
    Vector* v = new Vector();
    v->addElement(99);
    Logger::log("VectorUtils/createVector", "performed", "Created vector with initial element 99");
    return v;
}