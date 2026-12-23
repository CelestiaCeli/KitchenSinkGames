#pragma once
#ifndef __FONT_H__
#define __FONT_H__
#include <memory>
#include "object.hpp"
#include "text.hpp"
#include "shader.hpp"
#include "textRenderer.hpp"

class Font : public Object
{
	protected:
		std::shared_ptr<Shader> shader;
		std::shared_ptr<TextRenderer> textRenderer;
	public:
		Font(std::shared_ptr<Shader> _shader, Text _text) 
		{ 
			shader = _shader; 
		}
		bool IInit() override;
		bool IRender() override;
		bool IUpdate() override;

};

#endif
