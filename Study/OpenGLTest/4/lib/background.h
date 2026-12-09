#pragma once
#ifndef __BACKGROUND_H__
#define __BACKGROUND_H__

#include <glm/ext/vector_float3.hpp>

#include "ext/glfw-src/deps/glad/gl.h"
#include "ext/glfw-src/include/GLFW/glfw3.h"

#include "visualobject.h"
#include "Vector3.h"
#include "buttonToggler.h"
#include "window.h"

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
		Background(Window* window) : VisualObject(window){}
};
#endif
