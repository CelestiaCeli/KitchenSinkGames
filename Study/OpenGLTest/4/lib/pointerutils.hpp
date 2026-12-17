#pragma once
#ifndef __POINTER_UTILS__
#define __POINTER_UTILS__

#include "log.hpp"

template <typename T>
static void DeletePointer(T* pointer)
{
	try
	{
		delete pointer;
		pointer = nullptr;
	}
	catch(char* error)
	{
		Logger::GetInstance().Log(LogType::WARNING, LogContent::WARNING_POINTER_DELETION_FAILED);
	}
}

#endif
