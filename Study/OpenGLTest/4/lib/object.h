#pragma once
#ifndef __OBJECT_H__
#define __OBJECT_H__

class Object
{
	public:
 	virtual bool IUpdate() = 0;
	virtual bool IRender() = 0;
	virtual bool IInit() { return false; }
	
	protected:
	Object() { IInit(); }
	~Object() {}
};

#endif
