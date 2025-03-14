#include <iostream>
#include <fstream>
#include <chrono>
#include <ctime>
#include <string>

#include "Logger.h"

// Unnamed namespace makes function private to file -> Enscapsulation
namespace 
{
    std::string getCurrentTime() 
    {
        // Get current system time
        auto now = std::chrono::system_clock::now();

        // Convert time to time_t
        std::time_t nowTime = std::chrono::system_clock::to_time_t(now);

        // Prepare a buffer for time string
        char buf[26];

        // Safely convert time to a C-string
        errno_t err = ctime_s(buf, sizeof(buf), &nowTime);
        if (err) 
        {
            return "unknown time";
        }

        // Create a string for the buffer
        std::string timeStr(buf);

        // Remove trailing newline character
        if (!timeStr.empty() && timeStr.back() == '\n')
        {
            timeStr.pop_back();
        }
        return timeStr;
    }
}

// Layout of log & append to .txt file
void Logger::log(const std::string& action, const std::string& status, const std::string& details) 
{
    std::ofstream outputFile("Logs.txt", std::ios::app);

    if (outputFile.is_open())
    {
        outputFile << "\nTime: " << getCurrentTime() << ", " << action << ", " << status << ", " << details << "\n";
    }
    else
    {
        std::cerr << "Error opening file\n";
    }
}

// Start of log block
void Logger::startLogBlock() {
    std::ofstream outputFile("Logs.txt", std::ios::app);
    if (outputFile.is_open()) {
        outputFile << "\n----- Start of Log Block at " << getCurrentTime() << " -----\n";
    }
    else {
        std::cerr << "Error opening file\n";
    }
}

// End of log block
void Logger::endLogBlock() {
    std::ofstream outputFile("Logs.txt", std::ios::app);
    if (outputFile.is_open()) {
        outputFile << "\n----- End of Log Block at " << getCurrentTime() << " -----\n";
    }
    else {
        std::cerr << "Error opening file\n";
    }
}