#include "../lib/singleton.h"

Singleton& Singleton::GetInstance()
{
	static Singleton instance;
	return instance;
}
