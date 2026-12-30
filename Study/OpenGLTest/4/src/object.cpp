#include "../lib/object.hpp"
#include <memory>
#include "../lib/log.hpp"

bool Object::Update()
{
	if (!this->IUpdate()) { safe = false; }
	for(int i = 0; i < components.size(); i++)
	{
		if (!components[i]->Update())
		{	
			Logger::GetInstance().Log(LogType::ERROR, LogContent::ERROR_INIT_FAILED);
			return false;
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
	if (!this->IRender()) { safe = true; }
	for(int i = 0; i < components.size(); i++)
	{
		if (!components[i]->Render())
		{	
			Logger::GetInstance().Log(LogType::ERROR, LogContent::ERROR_INIT_FAILED);
			return false;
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
	if (!this->IInit()) { safe = false; }

	for(int i = 0; i < components.size(); i++)
	{
		if (!components[i]->Init())
		{	
			Logger::GetInstance().Log(LogType::ERROR, LogContent::ERROR_INIT_FAILED);
			return false;
		}
	}

	for(int i = 0; i < children.size(); i++)
	{
		if (!children[i]->Init())
		{	
			Logger::GetInstance().Log(LogType::ERROR, LogContent::ERROR_INIT_FAILED);
			return false;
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
	safe = true;
	//Logic
	IUpdate();
	//Render Objects
	IRender();

	return safe;
}
