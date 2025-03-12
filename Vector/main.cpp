#include <iostream>

#include "Vector.h"
#include "VectorUtils.h"
#include "Logger.h"

using namespace std;

int main()
{
    VectorUtils utils;

    Logger::log("Main/StackVectorCreation", "performed", "Creating v1 object on stack");
    Vector v1;
    v1.addElement(3);
    v1.addElement(6);
    utils.displayArr(v1);
    Logger::log("Main/VectorInfo", "performed", "v1 size: " + to_string(v1.getLength()));

    Logger::log("Main/HeapVectorCreation", "performed", "Creating v2 object on heap");
    Vector* v2 = new Vector(5);
    v2->addElement(9);
    utils.displayArr(*v2);
    Logger::log("Main/VectorInfo", "performed", "v2 size: " + to_string(v2->getLength()));
    delete v2;

    Logger::log("Main/UseVector", "performed", "Passing Vector v1 to function by reference");
    utils.useVector(v1);

    Logger::log("Main/CreateVector", "performed", "Returning Vector v3 from function");
    Vector* v3 = utils.createVector();
    utils.displayArr(*v3);
    Logger::log("Main/VectorInfo", "performed", "V3 size: " + to_string(v3->getLength()));
    delete v3;

    Logger::log("Main/LoopUsage", "performed", "Using Vector v1 in a loop");
    for (int i = 0; i < 5; i++)
    {
        v1.addElement(i * 10);
    }
    utils.displayArr(v1);
    Logger::log("Main/VectorInfo", "performed", "Size of v1: " + to_string(v1.getLength()));

    Logger::log("Main/TotalObjects", "performed", "Total Vector objects in memory: " + to_string(Vector::getObjectCount()));

    Logger::log("Main/CopyConstructor", "performed", "Testing Copy Constructor: v4 = v1");
    Vector v4 = v1;
    utils.displayArr(v4);

    Logger::log("Main/CopyAssignment", "performed", "Testing Copy Assignment: v5 = v1");
    Vector v5;
    v5 = v1;
    utils.displayArr(v5);

    Logger::log("Main/MoveConstructor", "performed", "Testing Move Constructor: v6 = move(v1)");
    Vector v6 = move(v1);
    utils.displayArr(v6);
    Logger::log("Main/MoveConstructor", "performed", "Testing successful move");
    utils.displayArr(v1);

    Logger::log("Main/MoveAssignment", "performed", "Testing Move Assignment Operator: v7 = move(v3)");
    Vector v7;
    v7 = move(v6);
    utils.displayArr(v7);
    Logger::log("Main/MoveAssignment", "performed", "Testing successful move");
    utils.displayArr(v6);

    Logger::log("Main/TotalObjects", "performed", "Total Vector objects in memory: " + to_string(Vector::getObjectCount()));

    return 0;
}