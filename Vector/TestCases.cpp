#include <iostream>

#include "TestCases.h"
#include "Logger.h"
#include "Vector.h"
#include "VectorUtils.h"

using namespace std;

namespace TestCases
{
    // Test Case 1: Creating a vector on the stack.
    void testCase1_CreateVectorOnStack(VectorUtils& utils)
    {
        cout << "===== Test Case 1: Creating Vector on Stack =====\n" << endl;
        Logger::log("TestCase1/StackVectorCreation", "performed", "Creating v1 object on stack");

        Vector v1;
        v1.addElement(3);
        v1.addElement(6);
        v1.addElement(9);
        v1.addElement(12);

        utils.displayArr(v1);
        Logger::log("TestCase1/VectorInfo", "performed", "v1 size: " + to_string(v1.getLength()));
        cout << "\n===============================================\n" << endl;
    }

    // Test Case 2: Creating a vector on the heap.
    void testCase2_CreateVectorOnHeap(VectorUtils& utils)
    {
        cout << "===== Test Case 2: Creating Vector on Heap =====\n" << endl;
        Logger::log("TestCase2/HeapVectorCreation", "performed", "Creating v2 object on heap");

        // Allocate on the heap using new.
        Vector* v2 = new Vector(5);
        v2->addElement(2);
        v2->addElement(4);
        v2->addElement(6);
        v2->addElement(8);

        utils.displayArr(*v2);
        Logger::log("TestCase2/VectorInfo", "performed", "v2 size: " + to_string(v2->getLength()));

        cout << "\n";
        // Delete the object explicitly.
        delete v2;
        cout << "==============================================\n" << endl;
    }

    // Test Case 3: Passing a vector to a function by reference.
    void testCase3_PassingVectorToFunction(VectorUtils& utils)
    {
        cout << "===== Test Case 3: Passing Vector to Function =====\n" << endl;
        Vector v;
        v.addElement(10);
        v.addElement(20);
        v.addElement(30);

        Logger::log("TestCase3/UseVector", "performed", "Passing vector to function by reference");
        utils.useVector(v);
        cout << "\n=================================================\n" << endl;
    }

    // Test Case 4: Returning a vector from a function.
    void testCase4_ReturningVectorFromFunction(VectorUtils& utils)
    {
        cout << "===== Test Case 4: Returning Vector from Function =====\n" << endl;
        Logger::log("TestCase4/CreateVector", "performed", "Returning vector from function");

        Vector* v3 = utils.createVector();
        utils.displayArr(*v3);
        Logger::log("TestCase4/VectorInfo", "performed", "v3 size: " + to_string(v3->getLength()));

        cout << "\n";
        // Delete the dynamically allocated vector.
        delete v3;
        cout << "=====================================================\n" << endl;
    }

    // Test Case 5: Using a vector in a loop.
    void testCase5_UsingVectorInLoop(VectorUtils& utils)
    {
        cout << "===== Test Case 5: Using Vector in a loop =====\n" << endl;
        Logger::log("TestCase5/LoopUsage", "performed", "Using vector in a loop");

        Vector v;
        for (int i = 0; i < 5; i++)
        {
            v.addElement(i * 10);
        }

        utils.displayArr(v);
        Logger::log("TestCase5/VectorInfo", "performed", "Size of v: " + to_string(v.getLength()));
        cout << "\n=============================================\n" << endl;
    }

    // Test Case 6: Testing the copy constructor.
    void testCase6_UsingCopyConstructor(VectorUtils& utils)
    {
        cout << "===== Test Case 6: Using Copy Constructor =====\n" << endl;
        Logger::log("TestCase6/CopyConstructor", "performed", "Testing copy constructor: vCopy = original");

        Vector original;
        original.addElement(100);
        original.addElement(200);
        original.addElement(300);

        Vector vCopy = original;
        vCopy.removeElement();
        vCopy.removeElement();

        cout << "\nCopy (vCopy): ";
        utils.displayArr(vCopy);
        cout << "\nOriginal: ";
        utils.displayArr(original);
        cout << "\n=============================================\n" << endl;
    }

    // Test Case 7: Testing copy assignment.
    void testCase7_CopyAssignment(VectorUtils& utils)
    {
        cout << "===== Test Case 7: Copy Assignment =====\n" << endl;
        Logger::log("TestCase7/CopyAssignment", "performed", "Testing copy assignment: vCopy = original");

        Vector original;
        original.addElement(5);
        original.addElement(10);

        Vector vCopy;
        vCopy = original;
        vCopy.addElement(88);
        vCopy.addElement(89);

        cout << "\nCopy (vCopy): ";
        utils.displayArr(vCopy);
        cout << "\nOriginal: ";
        utils.displayArr(original);
        cout << "\n==============================================\n" << endl;
    }

    // Test Case 8: Testing the move constructor.
    void testCase8_MoveConstructor(VectorUtils& utils)
    {
        cout << "===== Test Case 8: Using Move Constructor =====\n" << endl;
        Logger::log("TestCase8/MoveConstructor", "performed", "Testing move constructor: vMoved = move(v)");

        Vector v;
        v.addElement(7);
        v.addElement(14);

        Vector vMoved = std::move(v);
        cout << "\nvMoved (Moved to): ";
        utils.displayArr(vMoved);
        Logger::log("TestCase8/MoveConstructor", "performed", "Testing successful move");
        cout << "\nv (Source): ";
        utils.displayArr(v);
        cout << "\n=============================================\n" << endl;
    }

    // Test Case 9: Testing move assignment.
    void testCase9_MoveAssignment(VectorUtils& utils)
    {
        cout << "===== Test Case 9: Move Assignment =====\n" << endl;
        Logger::log("TestCase9/MoveAssignment", "performed", "Testing move assignment: vTarget = move(v)");

        Vector v;
        v.addElement(15);
        v.addElement(30);

        Vector vTarget;
        vTarget = std::move(v);
        cout << "\nvTarget (Moved to): ";
        utils.displayArr(vTarget);
        Logger::log("TestCase9/MoveAssignment", "performed", "Testing successful move");
        cout << "\nv (Source): ";
        utils.displayArr(v);
        cout << "\n==============================================\n" << endl;
    }

    // Test Case 10: Creating a vector with an invalid capacity (0)
    void testCase10_InvalidCapacity()
    {
        cout << "===== Test Case 10: Invalid Capacity =====\n" << endl;
        try
        {
            Logger::log("TestCase10/InvalidCapacity", "performed", "Attempting to create vector with capacity 0");
            Vector v(0);
        }
        catch (const invalid_argument& e)
        {
            cout << "Caught exception: " << e.what() << endl;
            Logger::log("TestCase10/InvalidCapacity", "error", "Caught exception: " + string(e.what()));
        }
        cout << "\n==============================================\n" << endl;
    }

    // Test Case 11: Removing an element from an empty vector
    void testCase11_RemoveFromEmpty()
    {
        cout << "===== Test Case 11: Remove From Empty =====\n" << endl;
        try
        {
            Logger::log("TestCase11/RemoveFromEmpty", "performed", "Attempting to remove element from an empty vector");
            Vector v;

            while (v.getLength() > 0)
            {
                v.removeElement();
            }
            v.removeElement();
        }
        catch (const underflow_error& e)
        {
            cout << "Caught exception: " << e.what() << endl;
            Logger::log("TestCase11/RemoveFromEmpty", "error", "Caught exception: " + string(e.what()));
        }
        cout << "\n==============================================\n" << endl;
    }
}