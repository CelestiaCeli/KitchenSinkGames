#pragma once

#ifndef __GL_LIB__
#define __GL_LIB__
#include "ext/glfw-src/deps/glad/gl.h"
#endif


#ifndef __BACKGROUND_H__
#define __BACKGROUND_H__

#include <glm/ext/vector_float3.hpp>

#include "visualObject.hpp"
#include "buttonToggler.hpp"
#include "window.hpp"

class Background : public VisualObject
{
	protected:
		bool button_pressed = false;
		const float colorModifier = 1.0;
		float previousColor;
		ButtonToggler* colorToggler;
		const float CHANGE_AMT = 0.1;
		glm::vec3 currColor = { 0, 0, 0 };
	public:
		bool IInit() override;
		bool IUpdate() override;
		bool IRender() override;
		~Background() {}
		Background(std::shared_ptr<Window> window) : VisualObject(window){}
};
#endif
