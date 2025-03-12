#include <iostream>
#include <chrono>
#include <ctime>
#include <string>

#include "Logger.h"

namespace {
    std::string getCurrentTime() {
        auto now = std::chrono::system_clock::now();
        std::time_t nowTime = std::chrono::system_clock::to_time_t(now);
        char buf[26];  // ctime_s expects a buffer of at least 26 characters.
        errno_t err = ctime_s(buf, sizeof(buf), &nowTime);
        if (err) {
            return "unknown time";
        }
        std::string timeStr(buf);
        if (!timeStr.empty() && timeStr.back() == '\n')
            timeStr.pop_back(); // Remove trailing newline.
        return timeStr;
    }
}

void Logger::log(const std::string& action, const std::string& status, const std::string& details) {
    std::cout << action << " " << status << ", " << details << ", time: " << getCurrentTime() << "\n" << std::endl;
}