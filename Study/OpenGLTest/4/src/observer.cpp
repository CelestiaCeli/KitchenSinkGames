#include "../lib/observer.h"

void Observer::OnNotify()
{
	Logger::GetInstance().Log(LogType::INFO, LogContent::OBSERVER_NULL);
}
