#pragma once
#include "window.hpp"
#include <memory>
#ifndef __FONT_SHADER_H__ 
#define __FONT_SHADER_H__
#include "freetype/freetype.h"
#include "character.hpp"
#include "shader.hpp"
#include <string>
#include "text.hpp"
#include <map>
class FontShader : public Shader
{
	protected:
		std::shared_ptr<Window> focusedWindow;
		FT_Library ft;
		std::string fontPath;
	public:
		FontShader(std::string _fontPath, const char* vertexPath, const char* fragmentPath, std::shared_ptr<Window> _window) : Shader(vertexPath, fragmentPath) 		{ 
			fontPath = _fontPath; 
			focusedWindow = _window;
		}
		bool IInit() override;
		bool IUpdate() override;
		bool IRender() override;
		void StartingParameters() override;
		void BufferData() override;
		void AttributePointers() override;
		bool BeforeLink() override;
		void RenderText(Text _text);
	
	std::map<char, Character> characters;
};

#endif
