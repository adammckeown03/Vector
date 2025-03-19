#ifndef LOGGER_H
#define LOGGER_H

#include <string>
#include <fstream>

class Logger
{
public:
    static Logger & instance();

    Logger(const Logger&) = delete;
    Logger& operator=(const Logger&) = delete;

    void log(const std::string& action, const std::string& status, const std::string& consoleMessage = "");
    void startLogBlock();
    void endLogBlock();

private:
    Logger();
    ~Logger();

    std::ofstream logFile;
    std::string getCurrentTime();
};

#endif