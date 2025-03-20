#include <iostream>
#include <fstream>
#include <chrono>
#include <iomanip>
#include <string>

#include "Logger.h"

using namespace std;

// Returns the single instance of Logger.
Logger& Logger::instance()
{
    static Logger instance;
    return instance;
}

// Constructor: Open the log file once for the lifetime of the Logger instance.
Logger::Logger()
{
    logFile.open("Logs.txt", ios::trunc); // Overwrite logs on each run
    if (!logFile.is_open())
    {
        cerr << "Error opening log file" << endl;
    }
    else
    {
        log("[INFO] Logger", "initialized", "Log file opened successfully");
    }
}

// Destructor: Close the log file at program exit.
Logger::~Logger()
{
    if (logFile.is_open())
    {
        log("[INFO] Logger", "closing", "Log file closing");
        logFile.close();
    }
}

// Returns the current time in the format YYYY-MM-DD HH:MM:SS
string Logger::getCurrentTime()
{
    auto now = chrono::system_clock::now();
    time_t nowTime = chrono::system_clock::to_time_t(now);

    struct tm timeStruct;
    localtime_s(&timeStruct, &nowTime);

    char buf[20];
    strftime(buf, sizeof(buf), "%Y-%m-%d %H:%M:%S", &timeStruct);

    return string(buf);
}

// Log function that allows different console and log file messages.
void Logger::log(const string& action, const string& status, const string& details)
{
    string timestamp = getCurrentTime();
    string logMessage = timestamp + " " + action + " - " + status + " | " + details;

    // Log File Output
    if (logFile.is_open())
    {
        logFile << logMessage << endl;
    }
    else
    {
        cerr << "Error: log file is not open" << endl;
    }

    // Console Output Formatting
    if (action == "[DEBUG] Vector Constructor" ||
        action == "[INFO] Vector Content" ||
        action == "[INFO] Test Case" ||
        action == "[ERROR] Test Case" ||
        action == "[INFO] Vector Resize")
    {
        cout << endl;
    }

    cout << details << endl;
}

// Start of a test case block.
void Logger::startTestCase(const string& testCaseName)
{
    string header = "\n-- " + testCaseName + " --";

    if (logFile.is_open())
    {
        logFile << header << endl;
    }
    cout << header << endl;
}

// Log vector content (for debugging or verification purposes)
void Logger::logVectorContent(const string& context, const Vector& vec)
{
    string timestamp = getCurrentTime();
    string logMessage = timestamp + " " + context + " (length: " + to_string(vec.getLength()) + "): { ";

    for (size_t i = 0; i < vec.getLength(); i++)
    {
        logMessage += to_string(vec.getElement(i));
        if (i < vec.getLength() - 1)
        {
            logMessage += ", ";
        }
    }
    logMessage += " }";

    if (logFile.is_open())
    {
        logFile << logMessage << endl;
    }

    cout << logMessage << endl;
}