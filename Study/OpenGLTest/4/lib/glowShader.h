#pragma once
#ifndef __GLOW_SHADER_H__
#define __GLOW_SHADER_H__
#include "shader.h"
#include "object.h"
#include "ext/glfw-src/include/GLFW/glfw3.h"

#include <cmath>

class GlowShader : public Shader
{
	protected:
		bool IInit() override;
		double timeValue = 0.0;
	public:
		~GlowShader() {}
		GlowShader(const char* _vertexPath, const char* _fragmentPath, float* _vertices, int _vertexSize) : Shader(_vertexPath, _fragmentPath,_vertices, _vertexSize) {}
		bool IUpdate() override;
		bool IRender() override;
};


#endif
