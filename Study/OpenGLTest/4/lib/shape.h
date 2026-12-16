#pragma once
#ifndef __SHAPE_H__
#define __SHAPE_H__

#include "ext/glfw-src/deps/glad/gl.h"
#include "ext/glfw-src/include/GLFW/glfw3.h"
#include "shader.h"
#include "object.h"

class Shape : public Object
{
	public:
		Shader* shader;
		bool IInit() override;
		Shape(Shader* _shader) { shader = _shader; }
		~Shape();
};

#endif
