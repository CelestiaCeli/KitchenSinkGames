#pragma once
#ifndef __TEXT_H__
#define __TEXT_H__
#include <string>
#include "glm/ext/vector_float3.hpp"
#include "glm/ext/vector_float2.hpp"

struct Text
{
	std::string content;
	glm::vec2 pos;
	float scale;
	glm::vec3 color;
};

#endif
