#pragma once
#ifndef __FONT_H__
#define __FONT_H__
#include <memory>
#include "shape.hpp"
#include "text.hpp"
#include "shader.hpp"
#include <map>
#include "character.hpp"

class Font : public Shape
{
	protected:
		std::shared_ptr<Text> txt;
		std::map<char, Character> characters;
	public:
		Font(std::shared_ptr<Shader> _shader, std::shared_ptr<Text> _text) : Shape(_shader) {}
		bool IInit() override;
		bool IRender() override;
		bool IUpdate() override;

};

#endif
