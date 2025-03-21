#include "VectorUtils.h"
#include "TempUtils.h"
#include "Logger.h"
#include "TestCases.h"

using namespace TestCases;

int main()
{
    VectorUtils utils;
    TempUtils temputils;

    Logger::instance().log("[INFO] Program Start", "initialised", "Starting test execution.");

    testCase1_CreateVectorOnStack(utils);
    testCase2_CreateVectorOnHeap(utils);

    testCase3_PassingVectorToFunction(utils);
    testCase4_ReturningVectorFromFunction(utils);
    testCase5_UsingVectorInLoop(utils);

    testCase6_UsingCopyConstructor(utils);
    testCase7_CopyAssignment(utils);

    testCase8_MoveConstructor(utils);
    testCase9_MoveAssignment(utils);

    testCase10_InvalidCapacity();
    testCase11_RemoveFromEmpty();

    testCase12_TempClassFunctions(temputils);

    Logger::instance().log("[INFO] Program End", "completed", "All test cases executed. Exiting program.");

    return 0;
}