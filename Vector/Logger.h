#ifndef LOGGER_H
#define LOGGER_H

#include <string>
#include <fstream>

#include "Vector.h"

class Logger
{
public:
    static Logger & instance();

    Logger(const Logger&) = delete;
    Logger& operator=(const Logger&) = delete;

    void log(const std::string& action, const std::string& status, const std::string& details, const std::string& consoleMessage = "");
    void startTestCase(const std::string& testCaseName);
    void logVectorContent(const std::string& context, const Vector& vec);

private:
    Logger();
    ~Logger();

    std::ofstream logFile;
    std::string getCurrentTime();
};

#endif