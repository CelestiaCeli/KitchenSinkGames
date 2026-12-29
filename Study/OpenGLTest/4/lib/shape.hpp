#pragma once

#include "transformation.hpp"
#include <memory>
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
		std::shared_ptr<Shader> shader;
		Transformation transform;
		bool IInit() override;
		Shape(std::shared_ptr<Shader> _shader) { shader = _shader; }
		~Shape() {}
};

#endif
