#pragma once
#ifndef __VISUAL_H__
#define __VISUAL_H__
#include "observer.hpp"
#include "window.hpp"
#include <memory>

class Visual : public Observer
{
	protected:
		std::shared_ptr<Window> focusedWindow;
		Visual(std::shared_ptr<Window> window) : focusedWindow(window), Observer("WindowWatcher") {}
		virtual void OnNotify() override
		{
		}
		~Visual()
		{
		}
};

#endif
