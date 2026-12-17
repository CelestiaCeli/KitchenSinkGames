#include "../lib/filereader.hpp"
#include "../lib/log.hpp"
#include <fstream>
#include <sstream>

std::string FileReader::ReadFile(const char* _filePath)
{
	filePath = _filePath;
	std::string fileContents;
	std::ifstream file;

	file.exceptions (std::ifstream::failbit | std::ifstream::badbit);

	try
	{
		file.open(filePath);
		std::stringstream fileStream;

		fileStream << file.rdbuf();

		file.close();

		fileContents = fileStream.str();
		return fileContents;
	}
	catch(std::string error)
	{
		Logger::GetInstance().Log(LogType::WARNING, LogContent::WARNING_FILE_INVALID);
		return "null";
	}
}

std::string FileReader::ReadFile()
{
	return ReadFile(filePath.c_str());
}

bool FileReader::ValidFile(const char* _filePath)
{
	std::ifstream file;

 // file.exceptions (std::ifstream::failbit | std::ifstream::badbit);

  try
	{
		file.open(_filePath);
		if(file.fail())
		{
			return false;
		}
		else
		{
			return true;
		}
	}
	catch(std::string error)
	{
		return false;
	}
}

bool FileReader::ValidFile()
{
	return ValidFile(filePath.c_str());
}
