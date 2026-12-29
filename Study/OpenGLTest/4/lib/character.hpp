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
	Character(unsigned int _textureID, glm::ivec2 _size, glm::ivec2 _bearing, unsigned int _advance)
	{
		textureID = _textureID;
		size = _size;
		bearing = _bearing;
		advance = _advance;
	}
	Character() {}
	~Character() {}
};
#endif
