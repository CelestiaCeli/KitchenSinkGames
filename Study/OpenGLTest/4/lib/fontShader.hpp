#pragma once
#ifndef __FONT_SHADER_H__ 
#define __FONT_SHADER_H__
#include "freetype/freetype.h"
#include "character.hpp"
#include "shader.hpp"
#include "vertex.hpp"
#include <string>
#include "text.hpp"
#include <map>
class FontShader : public Shader
{
	protected:
	FT_Library ft;
	std::string fontPath;
	public:
		FontShader(std::string _fontPath, const char* vertexPath, const char* fragmentPath) : Shader(vertexPath, fragmentPath) { fontPath = _fontPath; }
		bool IInit() override;
		bool IUpdate() override;
		bool IRender() override;
		void StartingParameters() override;
		void BufferData() override;
		void AttributePointers() override;
		void RenderText(Text _text);
	
	std::map<char, Character> characters;
};

#endif
