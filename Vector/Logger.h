#ifndef LOGGER_H
#define LOGGER_H

#include <string>

class Logger 
{
public:
    void static log(const std::string& action, const std::string& status, const std::string& details);

    void static startLogBlock();
    void static endLogBlock();
};

#endif