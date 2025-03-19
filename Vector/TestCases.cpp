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
		Logger::instance().log("TestCase1/StackVectorCreation", "performed", "===== Test Case 1: Creating Vector on Stack =====\n");

		Vector v1;
		v1.addElement(3);
		v1.addElement(6);
		v1.addElement(9);
		v1.addElement(12);

		utils.displayArr(v1);
		Logger::instance().log("TestCase1/VectorInfo", "performed", "\nv1 size: " + to_string(v1.getLength()));
		cout << "\n===============================================\n" << endl;
	}

	// Test Case 2: Creating a vector on the heap.
	void testCase2_CreateVectorOnHeap(VectorUtils& utils)
	{
		Logger::instance().log("TestCase2/HeapVectorCreation", "performed", "===== Test Case 2: Creating Vector on Heap =====\n");

		// Allocate on the heap using new.
		Vector* v2 = new Vector(5);
		v2->addElement(2);
		v2->addElement(4);
		v2->addElement(6);
		v2->addElement(8);

		utils.displayArr(*v2);
		Logger::instance().log("TestCase2/VectorInfo", "performed", "\nv2 size: " + to_string(v2->getLength()) + "\n");

		// Delete the object explicitly.
		delete v2;
		cout << "==============================================\n" << endl;
	}

	// Test Case 3: Passing a vector to a function by reference.
	void testCase3_PassingVectorToFunction(VectorUtils& utils)
	{
		Logger::instance().log("TestCase3/UseVector", "started", "===== Test Case 3: Passing Vector to Function by reference =====\n");
		Vector v;
		v.addElement(10);
		v.addElement(20);
		v.addElement(30);

		Logger::instance().log("TestCase3/UseVector", "performed: Passed vector to function by reference");
		utils.useVector(v);
		cout << "\n=================================================\n" << endl;
	}

	// Test Case 4: Returning a vector from a function.
	void testCase4_ReturningVectorFromFunction(VectorUtils& utils)
	{
		Logger::instance().log("TestCase4/CreateVector", "performed", "===== Test Case 4: Returning Vector from Function =====\n");

		Vector* v3 = utils.createVector();
		utils.displayArr(*v3);
		Logger::instance().log("TestCase4/VectorInfo", "performed", "\nv3 size: " + to_string(v3->getLength()) + "\n");

		// Delete the dynamically allocated vector.
		delete v3;
		cout << "=====================================================\n" << endl;
	}

	// Test Case 5: Using a vector in a loop.
	void testCase5_UsingVectorInLoop(VectorUtils& utils)
	{
		Logger::instance().log("TestCase5/LoopUsage", "performed", "===== Test Case 5: Using Vector in a loop =====\n");

		Vector v;
		for (int i = 0; i < 5; i++)
		{
			v.addElement(i * 10);
		}

		utils.displayArr(v);
		Logger::instance().log("TestCase5/VectorInfo", "performed", "\nSize of v: " + to_string(v.getLength()));
		cout << "\n=============================================\n" << endl;
	}

	// Test Case 6: Testing the copy constructor.
	void testCase6_UsingCopyConstructor(VectorUtils& utils)
	{
		Logger::instance().log("TestCase6/CopyConstructor", "performed", "===== Test Case 6: Using Copy Constructor (vCopy = original) =====\n");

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
		Logger::instance().log("TestCase7/CopyAssignment", "performed", "===== Test Case 7: Copy Assignment (vCopy = original) =====\n");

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
		Logger::instance().log("TestCase8/MoveConstructor", "performed", "===== Test Case 8: Using Move Constructor (vMoved = move(v)) =====\n");

		Vector v;
		v.addElement(7);
		v.addElement(14);

		Vector vMoved = std::move(v);
		cout << "\nvMoved (Moved to): ";
		utils.displayArr(vMoved);
		Logger::instance().log("TestCase8/MoveConstructor", "performed", "\nTesting successful move");
		cout << "\nv (Source): ";
		utils.displayArr(v);
		cout << "\n=============================================\n" << endl;
	}

	// Test Case 9: Testing move assignment.
	void testCase9_MoveAssignment(VectorUtils& utils)
	{
		Logger::instance().log("TestCase9/MoveAssignment", "performed", "===== Test Case 9: Move Assignment (vTarget = move(v)) =====");

		Vector v;
		v.addElement(15);
		v.addElement(30);

		Vector vTarget;
		vTarget = std::move(v);
		cout << "\nvTarget (Moved to): ";
		utils.displayArr(vTarget);
		Logger::instance().log("TestCase9/MoveAssignment", "performed", "\nTesting successful move");
		cout << "\nv (Source): ";
		utils.displayArr(v);
		cout << "\n==============================================\n" << endl;
	}

	// Test Case 10: Creating a vector with an invalid capacity (0)
	void testCase10_InvalidCapacity()
	{
		Logger::instance().log("TestCase10/InvalidCapacity", "started", "===== Test Case 10: Invalid Capacity =====\n");
		try
		{
			Logger::instance().log("TestCase10/InvalidCapacity", "performed", "Attempting to create vector with capacity 0\n");
			Vector v(0);
		}
		catch (const invalid_argument& e)
		{
			Logger::instance().log("TestCase10/InvalidCapacity", "error", "Caught exception: " + string(e.what()));
		}
		cout << "\n==============================================\n" << endl;
	}

	// Test Case 11: Removing an element from an empty vector
	void testCase11_RemoveFromEmpty()
	{
		Logger::instance().log("TestCase11/RemoveFromEmpty", "started", "===== Test Case 11: Remove From Empty =====\n");
		try
		{
			Logger::instance().log("TestCase11/RemoveFromEmpty", "performed", "Attempting to remove element from an empty vector");
			Vector v;

			while (v.getLength() > 0)
			{
				v.removeElement();
			}
			v.removeElement();
		}
		catch (const underflow_error& e)
		{
			Logger::instance().log("TestCase11/RemoveFromEmpty", "error", "Caught exception: " + string(e.what()));
		}
		cout << "\n==============================================\n" << endl;
	}
}