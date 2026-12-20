#pragma once
#ifndef __VISUAL_OBJECT__
#define __VISUAL_OBJECT__

#include "object.hpp"
#include "visual.hpp"
#include <memory>
#include "window.hpp"

class VisualObject : public Object, public Visual
{
	protected:
		VisualObject(std::shared_ptr<Window> window) : Visual(window) {}
		~VisualObject() {}
};

#endif
