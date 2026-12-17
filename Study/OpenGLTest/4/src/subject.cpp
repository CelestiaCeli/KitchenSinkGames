#include "../lib/subject.hpp"
#include "../lib/log.hpp"

void Subject::AddObserver(Observer* observer)
{
	try
	{
		mObservers.push_front(observer);
	}
	catch(char* error)
	{
		Logger::GetInstance().Log(LogType::WARNING, LogContent::WARNING_SUBJECT_FAILED);
	}

};

void Subject::RemoveObserver(Observer* observer)
{
	try
	{
		mObservers.remove(observer);
	}
	catch(std::string error)
	{
		Logger::GetInstance().Log(LogType::WARNING, LogContent::WARNING_SUBJECT_FAILED);
	}
}

void Subject::Notify()
{
	for(auto& o: mObservers)
	{
		o->OnNotify();
	}
}
