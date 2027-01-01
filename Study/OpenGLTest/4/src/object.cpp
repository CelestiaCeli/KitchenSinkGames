#include "../lib/object.hpp"
#include <memory>
#include "../lib/log.hpp"

bool Object::Update()
{
	if (!IUpdate()) {
		Logger::GetInstance().Log(LogType::WARNING, LogContent::WARNING_UPDATE_FAILED);
		safe = false;
	}
	for(int i = 0; i < components.size(); i++)
	{
		if (!components[i]->Update())
		{	
			Logger::GetInstance().Log(LogType::WARNING, LogContent::WARNING_UPDATE_FAILED);
			safe = false;
		}
	}

	for(int i = 0; i < children.size(); i++)
	{
		if (!children[i]->Update())
		{
			safe = false;
		}
	}
	return safe;
}



bool Object::Render()
{
	if (!IRender())
	{
		Logger::GetInstance().Log(LogType::WARNING, LogContent::WARNING_RENDER_FAILED);
		safe = false;
	}
	for(int i = 0; i < components.size(); i++)
	{
		if (components[i]->Render() == false)
		{	
			Logger::GetInstance().Log(LogType::WARNING, LogContent::WARNING_RENDER_FAILED);
			safe = false;
		}
	}

	for(int i = 0; i < children.size(); i++)
	{
		if (!children[i]->Render())
		{	
			safe = false;
		}
	}
	return safe;
}

bool Object::Init()
{
	initialized = true;
	if (!this->IInit()) { 
		Logger::GetInstance().Log(LogType::WARNING, LogContent::WARNING_INIT_FAILED);
		safe = false; 
	}

	for(int i = 0; i < components.size(); i++)
	{
		if (!components[i]->Init())
		{	
			Logger::GetInstance().Log(LogType::WARNING, LogContent::WARNING_INIT_FAILED);
			safe = false;
		}
	}

	for(int i = 0; i < children.size(); i++)
	{
		if (!children[i]->Init())
		{	
			Logger::GetInstance().Log(LogType::WARNING, LogContent::WARNING_INIT_FAILED);
			safe = false;
		}
	}
	return true;
}

unsigned int Object::GetID()
{
	return ID;
}

int Object::GetChildSize()
{
	return children.size();
}

int Object::GetComponentSize()
{
	return components.size();
}

//Function not finished yet, do not use!!
bool Object::RemoveFromChildren(std::shared_ptr<Object> newObject)
{
	return RemoveFromList(&children, newObject);
}

bool Object::AddToChildren(std::shared_ptr<Object> newObject)
{
	return AddToList(&children, newObject);
}

bool Object::RemoveFromComponent(std::shared_ptr<Object> newObject)
{
	return RemoveFromList(&components, newObject);
}

bool Object::AddToComponent(std::shared_ptr<Object> newObject)
{
	return AddToList(&components, newObject);
}
template<typename T>
bool Object::RemoveFromList(std::vector<T> *list, std::shared_ptr<Object> newObject)
{
	return true;
}
/*
template<typename T>
bool Object::RemoveFromList(std::vector<T> *list, std::shared_ptr<Object> newObject)
{
		if (EntryExists(list, newObject))
		{
			list->erase(list->begin());
			return true;
		}
		else
		{
			return false;
		}
}
*/
template<typename T>
bool Object::AddToList(std::vector<T> *list, std::shared_ptr<Object> newObject)
{
	try
	{
		list->push_back(newObject);
		return true;
	}
	catch(char* error)
	{
		return false;
	}
}
/*
template<typename T>
bool Object::EntryExists(std::vector<T> *list, std::shared_ptr<Object> newObject)
{
		for(int i = 0; i < list->size(); i++)
		{
			if (list[i] == newObject)
			{
				return true;
			}
		}
		return false;
}
*/

bool Object::Loop()
{
	if (!initialized)
		Init();
	safe = true;
	//Logic
	Update();
	safe = true;
	//Render Objects
	Render();
	safe = true;

	return safe;
}
