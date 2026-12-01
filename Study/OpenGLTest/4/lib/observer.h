#pragma once
#ifndef __OBSERVER_H__
#define __OBSERVER_H__

#include <string>
#include "log.h"
#include "pointerutils.h"

class Observer
{
	private:
		std::string mName;
	public:
		Observer(std::string _mName)
		{
			mName = _mName;
		}
		virtual  void OnNotify();
};

#endif
