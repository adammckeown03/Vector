#include <iostream>
#include <fstream>
#include <chrono>
#include <ctime>
#include <string>

#include "Logger.h"

using namespace std;

// Returns the single instance of Logger.
Logger & Logger::instance()
{
    static Logger instance;
    return instance;
}

// Constructor: Open the log file once for the lifetime of the Logger instance.
Logger::Logger()
{
	logFile.open("Logs.txt", ios::app);
	if (!logFile.is_open())
	{
		cerr << "Error opening log file" << endl;
	}
	else
	{
		log("Logger/Constructor", "initialised", "Log file opened successfully\n");
	}
}

// Destructor: Close the log file at program exit.
Logger::~Logger()
{
	if (logFile.is_open())
	{
		log("Logger/Destructor", "closing", "Log file closing");
		logFile.close();
	}
}

string Logger::getCurrentTime()
{
	// Get current system time
	auto now = chrono::system_clock::now();

	// Convert time to time_t
	time_t nowTime = chrono::system_clock::to_time_t(now);

	// Prepare a buffer for time string
	char buf[26];

	// Safely convert time to a C-string
	errno_t err = ctime_s(buf, sizeof(buf), &nowTime);
	if (err)
	{
		return "unknown time";
	}

	// Create a string for the buffer
	string timeStr(buf);

	// Remove trailing newline character
	if (!timeStr.empty() && timeStr.back() == '\n')
	{
		timeStr.pop_back();
	}
	return timeStr;
}

// Log function that allows different console and log file messages.
void Logger::log(const string& action, const string& status, const string& consoleMessage)
{
	string logMessage = "\nTime: " + getCurrentTime() + ", " + action + ", " + status + ", " + consoleMessage;

	// Write to the log file.
	if (logFile.is_open())
	{
		logFile << logMessage << endl;
	}
	else
	{
		cerr << "Error: log file is not open" << endl;
	}

	// If a console message was provided, print it to the console.
	if (!consoleMessage.empty())
	{
		cout << consoleMessage << endl;
	}
}

// Write a start log block marker.
void Logger::startLogBlock()
{
	if (logFile.is_open())
	{
		logFile << "\n----- Start of Log Block at " << getCurrentTime() << " -----\n" << endl;
	}
	else
	{
		cerr << "Error: log file is not open" << endl;
	}
}

// Write an end log block marker.
void Logger::endLogBlock()
{
	if (logFile.is_open())
	{
		logFile << "\n----- End of Log Block at " << getCurrentTime() << " -----\n" << endl;
	}
	else
	{
		cerr << "Error: log file is not open" << endl;
	}
}