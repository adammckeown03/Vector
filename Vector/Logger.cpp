#include <iostream>
#include <sstream>
#include <fstream>
#include <chrono>
#include <ctime>
#include <iomanip>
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

	// Convert to local time struct
	struct tm timeStruct;
	localtime_s(&timeStruct, &nowTime);

	// Prepare buffer for formatted time
	char buf[20];

	// Format time as YYYY-MM-DD HH:MM:SS
	strftime(buf, sizeof(buf), "%Y-%m-%d %H:%M:%S", &timeStruct);

	return string(buf);
}

// Log function that allows different console and log file messages.
void Logger::log(const string& action, const string& status, const string& details, const string& consoleMessage)
{
	string timestamp = getCurrentTime();
	string logMessage = timestamp + " " + action + " - " + status + " | " + details;

	// Write to the log file.
	if (logFile.is_open())
	{
		logFile << logMessage << endl;
	}
	else
	{
		cerr << "Error: log file is not open" << endl;
	}

	// If a console message was provided, print it.
	if (!consoleMessage.empty())
	{
		cout << consoleMessage << endl;
	}
}

// Start of a test case block.
void Logger::startTestCase(const string& testCaseName)
{
	string timestamp = getCurrentTime();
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
	stringstream contentStream;
	contentStream << timestamp << " " << context << " (length: " << vec.getLength() << "): { ";

	for (size_t i = 0; i < vec.getLength(); i++)
	{
		contentStream << vec.getElement(i);
		if (i < vec.getLength() - 1)
		{
			contentStream << ", ";
		}
	}
	contentStream << " }";

	if (logFile.is_open())
	{
		logFile << contentStream.str() << endl;
	}
}