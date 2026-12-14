#pragma once
#ifndef __OBJECT_H__
#define __OBJECT_H__
#include <vector>

class Object
{
	public:
 	virtual bool IUpdate();
	virtual bool IRender();
	virtual bool Loop();
	virtual bool IInit();
	virtual bool RemoveFromChildren(Object* newObject);
	virtual bool AddToChildren(Object* newObject);
	virtual bool ChildExists(Object* newObject);
	protected:
	unsigned int ID;
	std::vector<Object*> children;
	Object() { IInit(); }
	~Object() {}
};

#endif
