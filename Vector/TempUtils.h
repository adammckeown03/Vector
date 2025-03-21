#ifndef TEMPUTILS_H
#define TEMPUTILS_H

#include "Temp.h"

class TempUtils
{
public:
    void passByValue(Temp temp);
    void passByRef(const Temp& temp);
    Temp returnByValue();
};

#endif