#pragma once
#ifndef __SHAPE_H__
#define __SHAPE_H__

#include "ext/glfw-src/deps/glad/gl.h"
#include "ext/glfw-src/include/GLFW/glfw3.h"
#include "shader.h"
#include "vertex.h"
#include "glowShader.h"
#include "visualobject.h"
#include "Vector3.h"

class Shape : public VisualObject
{
	public:
		Vertex vertices;
		Vertex indices;
		Shader* shader;
		bool IRender() override;
		bool IUpdate() override;
		bool IInit() override;
		Shape(Window* focusedWindow, Shader* _shader) : VisualObject(focusedWindow) {}
		~Shape();
};

#endif
