#include "Temp.h"
#include "Logger.h"

Temp::Temp()
{
    Logger::instance().log("[DEBUG] Vector Constructor", "called", "Temp Default constructor called");

    Vector v1;
    Vector v2(5);
    Vector* v3 = new Vector();

    v1.addElement(1);
    v2.addElement(2);
    v3->addElement(3);

    _vectors.push_back(v1);
    _vectors.push_back(v2);
    _vectors.push_back(*v3);

    delete v3;
}

Temp::Temp(const Temp& other)
{
    Logger::instance().log("[DEBUG] Vector Constructor", "called", "Temp Copy constructor called");
    
    _vectors = other._vectors;
}

Temp::Temp(Temp&& other) noexcept
{
    Logger::instance().log("[DEBUG] Vector Constructor", "called", "Temp Move constructor called");
    
    _vectors = std::move(other._vectors);
}

Temp& Temp::operator=(const Temp& other)
{
    Logger::instance().log("[DEBUG] Temp Copy Assignment", "called", "Temp Copy assignment completed");
    
    if (this != &other)
    {
        _vectors = other._vectors;
    }
    return *this;
}

Temp& Temp::operator=(Temp&& other) noexcept
{
    Logger::instance().log("[DEBUG] Temp Move Assignment", "called", "Temp Move assignment completed");
    
    if (this != &other)
    {
        _vectors = std::move(other._vectors);
    }
    return *this;
}

Temp::~Temp()
{
    Logger::instance().log("[DEBUG] Vector Destructor", "called", "Temp Destuctor called");
}