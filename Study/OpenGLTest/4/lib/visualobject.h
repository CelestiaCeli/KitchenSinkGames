#pragma once
#ifndef __VISUAL_OBJECT__
#define __VISUAL_OBJECT__

#include "object.h"
#include "observer.h"
#include "window.h"

class VisualObject : public Object, public Observer
{
	protected:
		Window* focusedWindow;
	public:
		VisualObject(Window* _focusedWindow) : Observer("WindowWatcher")
		{
			focusedWindow = _focusedWindow;
		}

		void OnNotify() override;
};

#endif
