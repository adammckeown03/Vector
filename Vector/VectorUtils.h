#ifndef VECTORUTILS_H
#define VECTORUTILS_H

#include "Vector.h"

class VectorUtils 
{
public:
    void displayArr(const Vector& v);

    void useVector(const Vector& v);

    Vector* createVector();
};

#endif