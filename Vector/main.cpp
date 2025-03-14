#include <iostream>

#include "Vector.h"
#include "VectorUtils.h"
#include "Logger.h"

using namespace std;

int main()
{
    VectorUtils utils;

    Logger::startLogBlock();

    cout << "===== Test Case 1: Creating Vector on Stack =====\n" << endl;

    Logger::log("Main/StackVectorCreation", "performed", "Creating v1 object on stack");
    Vector v1;
    v1.addElement(3);
    v1.addElement(6);
    v1.addElement(9);
    v1.addElement(12);
    utils.displayArr(v1);
    Logger::log("Main/VectorInfo", "performed", "v1 size: " + to_string(v1.getLength()));

    cout << "\n===============================================\n" << endl;

    cout << "===== Test Case 2: Creating Vector on Heap =====\n" << endl;

    Logger::log("Main/HeapVectorCreation", "performed", "Creating v2 object on heap");
    Vector* v2 = new Vector(5);
    v2->addElement(2);
    v2->addElement(4);
    v2->addElement(6);
    v2->addElement(8);
    utils.displayArr(*v2);
    Logger::log("Main/VectorInfo", "performed", "v2 size: " + to_string(v2->getLength()));
    delete v2;

    cout << "\n==============================================\n" << endl;

    cout << "===== Test Case 3: Passing Vector to Funciton =====\n" << endl;

    Logger::log("Main/UseVector", "performed", "Passing Vector v1 to function by reference");
    utils.useVector(v1);

    cout << "\n=================================================\n" << endl;

    cout << "===== Test Case 4: Returning Vector from Function =====\n" << endl;

    Logger::log("Main/CreateVector", "performed", "Returning Vector v3 from function");
    Vector* v3 = utils.createVector();
    utils.displayArr(*v3);
    Logger::log("Main/VectorInfo", "performed", "V3 size: " + to_string(v3->getLength()));
    delete v3;

    cout << "\n=====================================================\n" << endl;

    cout << "===== Test Case 5: Using Vector in a loop =====\n" << endl;

    Logger::log("Main/LoopUsage", "performed", "Using Vector v1 in a loop");
    for (int i = 0; i < 5; i++)
    {
        v1.addElement(i * 10);
    }
    utils.displayArr(v1);
    Logger::log("Main/VectorInfo", "performed", "Size of v1: " + to_string(v1.getLength()));

    Logger::log("Main/TotalObjects", "performed", "Total Vector objects in memory: " + to_string(Vector::getObjectCount()));
    
    cout << "\n=============================================\n" << endl;

    cout << "===== Test Case 6: Using Copy Constructor =====\n" << endl;

    Logger::log("Main/CopyConstructor", "performed", "Testing Copy Constructor: v4 = v1");
    Vector v4 = v1;
    v4.removeElement();
    v4.removeElement();
    cout << "\nV4";
    utils.displayArr(v4);
    cout << "\nV1";
    utils.displayArr(v1);

    cout << "\n=============================================\n" << endl;

    cout << "===== Test Case 7: Calling Copy Assignment =====\n" << endl;

    Logger::log("Main/CopyAssignment", "performed", "Testing Copy Assignment: v5 = v1");
    Vector v5;
    v5 = v1;
    v5.addElement(88);
    v5.addElement(89);
    cout << "\nV5";
    utils.displayArr(v5);
    cout << "\nV1";
    utils.displayArr(v1);

    cout << "\n==============================================\n" << endl;

    cout << "===== Test Case 8: Using Move Constructor =====\n" << endl;

    Logger::log("Main/MoveConstructor", "performed", "Testing Move Constructor: v6 = move(v1)");
    Vector v6 = move(v1);
    cout << "\nV6";
    utils.displayArr(v6);
    Logger::log("Main/MoveConstructor", "performed", "Testing successful move");
    cout << "\nV1";
    utils.displayArr(v1);

    cout << "\n=============================================\n" << endl;

    cout << "===== Test Case 9: Calling Move Assignment =====\n" << endl;

    Logger::log("Main/MoveAssignment", "performed", "Testing Move Assignment Operator: v7 = move(v3)");
    Vector v7;
    v7 = move(v6);
    cout << "\nV7";
    utils.displayArr(v7);
    Logger::log("Main/MoveAssignment", "performed", "Testing successful move");
    cout << "\nV6";
    utils.displayArr(v6);

    cout << "\n==============================================\n" << endl;

    Logger::log("Main/TotalObjects", "performed", "Total Vector objects in memory: " + to_string(Vector::getObjectCount()));

    Logger::endLogBlock();

    return 0;
}