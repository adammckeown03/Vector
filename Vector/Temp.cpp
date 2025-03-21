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

    vectors.push_back(v1);
    vectors.push_back(v2);
    vectors.push_back(*v3);

    delete v3;
}

Temp::Temp(const Temp& other)
{
    Logger::instance().log("[DEBUG] Vector Constructor", "called", "Temp Copy constructor called");
    
    vectors = other.vectors;
}

Temp::Temp(Temp&& other) noexcept
{
    Logger::instance().log("[DEBUG] Vector Constructor", "called", "Temp Move constructor called");
    
    vectors = std::move(other.vectors);
}

Temp& Temp::operator=(const Temp& other)
{
    Logger::instance().log("[DEBUG] Temp Copy Assignment", "called", "Temp Copy assignment completed");
    
    if (this != &other)
    {
        vectors = other.vectors;
    }
    return *this;
}

Temp& Temp::operator=(Temp&& other) noexcept
{
    Logger::instance().log("[DEBUG] Temp Move Assignment", "called", "Temp Move assignment completed");
    
    if (this != &other)
    {
        vectors = std::move(other.vectors);
    }
    return *this;
}

Temp::~Temp()
{
    Logger::instance().log("[DEBUG] Vector Destructor", "called", "Temp Destuctor called");
}