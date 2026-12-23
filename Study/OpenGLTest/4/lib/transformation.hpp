#pragma once
#ifndef __TRANSFORMATION_H__
#define __TRANSFORMATION_H__
#include "glm/ext/vector_float3.hpp"
#include "glm/ext/vector_float4.hpp"
#include "textureShader.hpp"

class Transformation : public TextureShader
{
	glm::vec3 scale;
	glm::vec4 rotation;
	glm::vec3 position;
};

#endif
