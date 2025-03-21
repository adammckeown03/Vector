#ifndef TESTCASES_H
#define TESTCASES_H

#include "VectorUtils.h"
#include "TempUtils.h"

namespace TestCases
{
	void testCase1_CreateVectorOnStack(VectorUtils& utils);
	void testCase2_CreateVectorOnHeap(VectorUtils& utils);

	void testCase3_PassingVectorToFunction(VectorUtils& utils);
	void testCase4_ReturningVectorFromFunction(VectorUtils& utils);
	void testCase5_UsingVectorInLoop(VectorUtils& utils);

	void testCase6_UsingCopyConstructor(VectorUtils& utils);
	void testCase7_CopyAssignment(VectorUtils& utils);

	void testCase8_MoveConstructor(VectorUtils& utils);
	void testCase9_MoveAssignment(VectorUtils& utils);

	void testCase10_InvalidCapacity();
	void testCase11_RemoveFromEmpty();

	void testCase12_TempClassFunctions(TempUtils& temputils);
}

#endif