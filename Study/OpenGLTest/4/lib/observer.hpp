#pragma once
#ifndef __OBSERVER_H__
#define __OBSERVER_H__

#include <string>

class Observer
{
	private:
		std::string mName;
	public:
		Observer(std::string _mName)
		{
			mName = _mName;
		}
		~Observer() {}
		virtual void OnNotify() {}
};

#endif
