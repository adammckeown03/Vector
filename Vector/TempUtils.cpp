#include "TempUtils.h"
#include "Logger.h"

void TempUtils::passByValue(Temp temp)
{
    Logger::instance().log("[INFO] Function", "called", "Passing Temp by value");
}

void TempUtils::passByRef(const Temp& temp)
{
    Logger::instance().log("[INFO] Function", "called", "Passing Temp by reference");
}

Temp TempUtils::returnByValue()
{
    Logger::instance().log("[INFO] Function", "called", "Returning Temp by value");
    
    Temp t;
    return t;
}