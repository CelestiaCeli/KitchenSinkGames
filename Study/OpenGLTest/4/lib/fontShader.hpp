#pragma once
#include "freetype/freetype.h"
#include "object.h"
#include "character.hpp"
#include <string>
#include <map>
#ifndef __FONT_H__ 
#define __FONT_H__

class FontShader : public Object
{
	protected:
	FT_Library ft;
	std::string fontPath;
	public:
		FontShader(std::string _fontPath) { fontPath = _fontPath; }
		bool IInit() override;
		bool IUpdate() override;
		bool IRender() override;
		std::map<char, Character> characters;
};
#endif
