#pragma once
#ifndef __OBJECT_H__
#define __OBJECT_H__
#include <vector>
#include <memory>
#include <cstdlib>

class Object
{
	public:
 	virtual bool IUpdate() { return true; }
	virtual bool IRender() { return true; }
	virtual bool IInit() { return true; }

	bool Loop();
	bool initialized = false;

	bool RemoveFromChildren(std::shared_ptr<Object> newObject);
	bool AddToChildren(std::shared_ptr<Object> newObject);
	bool AddToComponent(std::shared_ptr<Object> newObject);
	bool RemoveFromComponent(std::shared_ptr<Object> newObject);

	unsigned int GetID();
	~Object() {}

	virtual int GetChildSize();
	virtual int GetComponentSize();
	protected:

	template<typename T>
	bool RemoveFromList(std::vector<T> *list, std::shared_ptr<Object> newObject);
	template<typename T>
	bool AddToList(std::vector<T> *list, std::shared_ptr<Object> newObject);
	template<typename T>
	bool EntryExists(std::vector<T> *list, std::shared_ptr<Object> newObject);

	bool safe = true;
	// Components are the first step of any loop command and are focused on only modifying the existing object
		std::vector<std::shared_ptr<Object>> components;
	// Children are different instances that are seperate to the current object.
		std::vector<std::shared_ptr<Object>> children;
	unsigned int ID;

	Object() {}

	private:
		bool Update();
		bool Init();
		bool Render();
};

#endif
