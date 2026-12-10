#pragma once
#ifndef __GLOW_SHADER_H__
#define __GLOW_SHADER_H__
#include "shader.h"
#include "object.h"
#include "ext/glfw-src/include/GLFW/glfw3.h"

#include <cmath>

class GlowShader : public Shader, public Object
{
	protected:
		bool IInit() override;
		double timeValue;
	public:
		~GlowShader() {}
		GlowShader() : Shader(), Object() { IInit(); }
		bool IUpdate() override;
		bool IRender() override;
};


#endif
