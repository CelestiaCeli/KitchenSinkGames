#pragma once
#ifndef __VISUAL_H__
#define __VISUAL_H__
#include "observer.hpp"
#include "window.hpp"
#include "pointerutils.hpp"

class Visual : public Observer
{
	protected:
		Window* focusedWindow;
		Visual(Window* window) : focusedWindow(window), Observer("WindowWatcher") {}
		virtual void OnNotify() override
		{
			DeletePointer(focusedWindow);
		}
		~Visual()
		{
			DeletePointer(focusedWindow);
		}
};

#endif
