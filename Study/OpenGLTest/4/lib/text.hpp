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
	Text(std::string _content, glm::vec2 _pos, float _scale, glm::vec3 _color)
	{
		content = _content;
		pos = _pos;
		scale = _scale;
		color = _color;
	}
	Text() {}
	~Text() {}
};

#endif
