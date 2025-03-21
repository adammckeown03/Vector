#ifndef TEMP_H
#define TEMP_H

#include <vector>

#include "Vector.h"

class Temp
{
public:
    Temp();
    Temp(const Temp& other);
    Temp(Temp&& other) noexcept;
    Temp& operator=(const Temp& other);
    Temp& operator=(Temp&& other) noexcept;
    ~Temp();

private:
    std::vector<Vector> _vectors;
};

#endif
