#pragma once
#ifndef __CHARATCER_H__
#define __CHARACTER_H__
#include <glm/vec2.hpp>

struct Character
{
	unsigned int textureID;
	glm::ivec2 size;
	glm::ivec2 bearing;
	unsigned int advance;
};
#endif
