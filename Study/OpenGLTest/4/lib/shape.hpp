#pragma once

#ifndef __GL_LIB__
#define __GL_LIB__
#include "ext/glfw-src/deps/glad/gl.h"
#endif

#ifndef __SHAPE_H__
#define __SHAPE_H__
#include "shader.hpp"
#include "object.hpp"

class Shape : public Object
{
	public:
		Shader* shader;
		bool IInit() override;
		Shape(Shader* _shader) { shader = _shader; }
		~Shape();
};

#endif
