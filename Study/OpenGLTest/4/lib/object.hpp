#pragma once
#ifndef __OBJECT_H__
#define __OBJECT_H__
#include <vector>
#include <memory>

class Object
{
	public:
 	virtual bool IUpdate();
	virtual bool IRender();
	virtual bool Loop();
	virtual bool IInit();
	virtual bool RemoveFromChildren(std::shared_ptr<Object> newObject);
	virtual bool AddToChildren(std::shared_ptr<Object> newObject);
	virtual bool ChildExists(std::shared_ptr<Object> newObject);
	~Object() {}
	protected:
	unsigned int ID;
	std::vector<std::shared_ptr<Object>> children;
	Object() { IInit(); }
};

#endif
