#include "../lib/object.hpp"
#include <memory>
#include "../lib/log.hpp"

bool Object::IUpdate()
{
	for(int i = 0; i < children.size(); i++)
	{
		children[i]->IUpdate();
	}
	return true;
}

bool Object::IRender()
{
	for(int i = 0; i < children.size(); i++)
	{
		if (!children[i]->IRender())
		{	
			return false;
		}
	}
	return true;
}

bool Object::IInit()
{
	for(int i = 0; i < children.size(); i++)
	{
		if (!children[i]->IInit())
		{	
			Logger::GetInstance().Log(LogType::ERROR, LogContent::ERROR_INIT_FAILED);
			return false;
		}
	}
	return true;
}

//Function not finished yet, do not use!!
bool Object::RemoveFromChildren(std::shared_ptr<Object> newObject)
{
		if (ChildExists(newObject))
		{
			children.erase(children.begin());
			return true;
		}
		else
		{
			return false;
		}
}

bool Object::AddToChildren(std::shared_ptr<Object> newObject)
{
	try
	{
		children.push_back(newObject);
		return true;
	}
	catch(char* error)
	{
		return false;
	}
}

	bool Object::ChildExists(std::shared_ptr<Object> newObject)
{
		for(int i = 0; i < children.size(); i++)
		{
			if (children[i] == newObject)
			{
				return true;
			}
		}
		return false;
}

bool Object::Loop()
{
	//Logic
	if (!IUpdate()) { return false; }
	//Render Objects
	if (!IRender()) { return false; }

	return true;
}
