#include "../lib/log.hpp"

void Logger::Log(std::string type, std::string content)
{
	std::printf("%s %s\n", type.c_str(), content.c_str());
}

void Logger::Log(std::string type, std::string content, std::string extra)
{
	std::printf("%s %s - %s\n", type.c_str(), content.c_str(), extra.c_str()); 
}
