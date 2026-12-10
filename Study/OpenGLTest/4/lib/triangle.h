#pragma once
#ifndef __SHAPE_H__
#define __SHAPE_H__

#include "ext/glfw-src/deps/glad/gl.h"
#include "ext/glfw-src/include/GLFW/glfw3.h"
#include "shader.h"
#include "glowShader.h"
#include "visualobject.h"
#include "Vector3.h"

class Shape : public VisualObject
{
	protected:
		float* cords;
		int cordSize;
	public:
		GlowShader shader;
		void OnVertexChange();
		void SetVertex(float* _cords, int size);
		void AddVertex(float* _cords, int size);
		void ClearVertex();
		bool IRender() override;
		bool IUpdate() override;
		bool IInit() override;
		Shape(std::list<glm::vec3> _cords, Window* focusedWindow) : VisualObject(focusedWindow) {}
		Shape(Window* focusedWindow) : VisualObject(focusedWindow) {}
		~Shape();
};

#endif
