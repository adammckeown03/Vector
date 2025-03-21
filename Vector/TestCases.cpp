#include <iostream>

#include "TestCases.h"
#include "Logger.h"
#include "Vector.h"
#include "VectorUtils.h"
#include "Temp.h"
#include "TempUtils.h"

using namespace std;

namespace TestCases
{
	// Test Case 1: Creating a vector on the stack.
	void testCase1_CreateVectorOnStack(VectorUtils& utils)
	{
		Logger::instance().startTestCase("Test Case 1: Creating Vector on Stack");

		Vector v1;
		v1.addElement(3);
		v1.addElement(6);
		v1.addElement(9);
		v1.addElement(12);

		utils.displayArr(v1);

		Logger::instance().log("[INFO] Test Case", "completed", 
			"Vector created on stack. Size: " + to_string(v1.getLength()));
	}

	// Test Case 2: Creating a vector on the heap.
	void testCase2_CreateVectorOnHeap(VectorUtils& utils)
	{
		Logger::instance().startTestCase("Test Case 2: Creating Vector on Heap");

		Vector* v2 = new Vector(5);
		v2->addElement(2);
		v2->addElement(4);
		v2->addElement(6);
		v2->addElement(8);

		utils.displayArr(*v2)
			;
		Logger::instance().log("[INFO] Test Case", "completed", 
			"Vector created on heap. Size: " + to_string(v2->getLength()));

		delete v2;
	}

	// Test Case 3: Passing a vector to a function by reference.
	void testCase3_PassingVectorToFunction(VectorUtils& utils)
	{
		Logger::instance().startTestCase("Test Case 3: Passing Vector to Function");

		Vector v;
		v.addElement(10);
		v.addElement(20);
		v.addElement(30);
		
		utils.useVector(v);

		Logger::instance().log("[INFO] Test Case", "performed",
			"Vector passed to function. Size: " + to_string(v.getLength()));
	}

	// Test Case 4: Returning a vector from a function.
	void testCase4_ReturningVectorFromFunction(VectorUtils& utils)
	{
		Logger::instance().startTestCase("Test Case 4: Returning Vector from Function");

		Vector* v3 = utils.createVector();

		utils.displayArr(*v3);

		Logger::instance().log("[INFO] Test Case", "completed", 
			"Vector returned from function. Size: " + to_string(v3->getLength()));

		delete v3;
	}

	// Test Case 5: Using a vector in a loop.
	void testCase5_UsingVectorInLoop(VectorUtils& utils)
	{
		Logger::instance().startTestCase("Test Case 5: Using Vector in a Loop");

		Vector v;
		for (int i = 0; i < 8; i++)
		{
			v.addElement(i * 10);
		}

		utils.displayArr(v);

		Logger::instance().log("[INFO] Test Case", "completed", 
			"Vector modified in loop. Size: " + to_string(v.getLength()));
	}

	// Test Case 6: Testing the copy constructor.
	void testCase6_UsingCopyConstructor(VectorUtils& utils)
	{
		Logger::instance().startTestCase("Test Case 6: Using Copy Constructor");

		Vector original;
		original.addElement(100);
		original.addElement(200);
		original.addElement(300);

		Vector vCopy = original;
		vCopy.removeElement();
		vCopy.removeElement();

		utils.displayArr(vCopy);
		utils.displayArr(original);

		Logger::instance().log("[INFO] Test Case", "completed", 
			"Vector Copied Using Copy Constructor. Copy Size: " + to_string(vCopy.getLength()));
	}

	// Test Case 7: Testing copy assignment.
	void testCase7_CopyAssignment(VectorUtils& utils)
	{
		Logger::instance().startTestCase("Test Case 7: Copy Assignment");

		Vector original;
		original.addElement(5);
		original.addElement(10);

		Vector vCopy;
		vCopy = original;
		vCopy.addElement(88);
		vCopy.addElement(89);

		utils.displayArr(vCopy);
		utils.displayArr(original);

		Logger::instance().log("[INFO] Test Case", "completed", 
			"Vector Copied Using Copy Assignment. Copy Size: " + to_string(vCopy.getLength()));
	}

	// Test Case 8: Testing the move constructor.
	void testCase8_MoveConstructor(VectorUtils& utils)
	{
		Logger::instance().startTestCase("Test Case 8: Using Move Constructor");

		Vector v;
		v.addElement(7);
		v.addElement(14);

		Vector vMoved = std::move(v);

		utils.displayArr(vMoved);
		utils.displayArr(v);

		Logger::instance().log("[INFO] Test Case", "completed", 
			"Vector Copied Using Move Constructor. Move Size: " + to_string(vMoved.getLength()));
	}

	// Test Case 9: Testing move assignment.
	void testCase9_MoveAssignment(VectorUtils& utils)
	{
		Logger::instance().startTestCase("Test Case 9: Move Assignment");

		Vector v;
		v.addElement(15);
		v.addElement(30);

		Vector vTarget;
		vTarget = std::move(v);

		utils.displayArr(vTarget);
		utils.displayArr(v);

		Logger::instance().log("[INFO] Test Case", "completed", 
			"Vector Copied Using Move Assignment. Move Size: " + to_string(vTarget.getLength()));
	}

	// Test Case 10: Creating a vector with an invalid capacity (0)
	void testCase10_InvalidCapacity()
	{
		Logger::instance().startTestCase("Test Case 10: Invalid Capacity");

		try
		{
			Logger::instance().log("[INFO] Test Case 10", "started",
				"Attempting to create a vector with capacity 0.");
			
			Vector v(0);
		}
		catch (const invalid_argument& e)
		{
			Logger::instance().log("[ERROR] Test Case", "failed",
				"Exception caught: Error: " + string(e.what()));

		}
	}

	// Test Case 11: Removing an element from an empty vector.
	void testCase11_RemoveFromEmpty()
	{
		Logger::instance().startTestCase("Test Case 11: Removing from Empty Vector");

		try
		{
			Logger::instance().log("[INFO] Test Case 11", "started", 
				"Attempting to remove an element from an empty vector.");
			
			Vector v;

			while (v.getLength() > 0)
			{
				v.removeElement();
			}
			v.removeElement();
		}
		catch (const underflow_error& e)
		{
			Logger::instance().log("[ERROR] Test Case", "failed", 
				"Exception caught: " + string(e.what()));
		}
	}
	
	void testCase12_TempClassFunctions(TempUtils& temputils)
	{
		Logger::instance().startTestCase("Test Case 12: Testing Temp Class ctors/dtors & functions");

		Temp t1;
		temputils.passByValue(t1);
		
		Logger::instance().log("[INFO] Test Case", "completed",
			"Temp Vector Passed to Function by Value");

		temputils.passByRef(t1);
		
		Logger::instance().log("[INFO] Test Case", "completed",
			"Temp Vector Passed to Function by Reference");

		Temp t2 = temputils.returnByValue();

		Logger::instance().log("[INFO] Test Case", "completed",
			"Temp Vector Returned by Value");
	}
}