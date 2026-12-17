#include "../lib/singleton.hpp"

Singleton& Singleton::GetInstance()
{
	static Singleton instance;
	return instance;
}
