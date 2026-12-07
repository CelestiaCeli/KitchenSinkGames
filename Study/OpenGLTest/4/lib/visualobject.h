#pragma once
#ifndef __VISUAL_OBJECT__
#define __VISUAL_OBJECT__

#include "object.h"
#include "Visual.h"
#include "observer.h"
#include "window.h"
#include "pointerutils.h"

class VisualObject : public Object, public Visual
{
	protected:
		VisualObject(Window* window) : Visual(window) {}
		~VisualObject() {}
};

#endif
