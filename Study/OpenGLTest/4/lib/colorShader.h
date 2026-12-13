#pragma once
#ifndef __COLOR_SHADER_H__
#define __COLOR_SHADER_H__
#include "shader.h"
#include "object.h"
#include "ext/glfw-src/include/GLFW/glfw3.h"

#include <cmath>

class ColorShader : public Shader
{
	protected:
		void AttributePointers() override;
	public:
		~ColorShader() {}
		ColorShader() : Shader() {}
};

#endif
