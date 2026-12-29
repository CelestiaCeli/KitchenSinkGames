#pragma once
#ifndef _TEXT_RENDERER_H_
#define _TEXT_RENDERER_H_
#include "object.hpp"
#include "text.hpp"

class TextRenderer : public Object
{
	std::shared_ptr<Text> textPtr;
	protected:
		bool RenderText(Text* _text) { return true; }
		bool RenderText();
	public:
		TextRenderer() {}
		~TextRenderer() {}
		bool SetText(Text _text);
		bool IRender() override;


};
#endif
