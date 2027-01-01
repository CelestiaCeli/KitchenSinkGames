#pragma once
#ifndef __WINDOW_COLLECTION_H__
#define __WINDOW_COLLECTION_H__
#include "object.hpp"
#include "window.hpp"

class WindowCollection : public Object
{
	public:
		std::shared_ptr<Window> GetWindow(int num);
		WindowCollection()
		{
			AddToChildren(std::make_shared<Window>(800, 600));
		}
		bool WindowStatus();

};

#endif
