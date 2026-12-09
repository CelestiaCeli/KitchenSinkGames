#pragma once
#ifndef __SHAPE_H__
#define __SHAPE_H__

#include "ext/glfw-src/deps/glad/gl.h"
#include "ext/glfw-src/include/GLFW/glfw3.h"
#include "shader.h"
#include "glowShader.h"
#include "visualobject.h"
#include "Vector3.h"
#include <list>

class Shape : public VisualObject
{
	private:
		std::list<glm::vec3> cords;
		int GetArraySize();
		void SetVertex(std::list<glm::vec3> _cords);
	public:
		GlowShader shader;
		bool IRender() override;
		bool IUpdate() override;
		bool IInit() override;
		Shape(std::list<glm::vec3> _cords, Window* focusedWindow) : VisualObject(focusedWindow) {}
		~Shape();
};

#endif
