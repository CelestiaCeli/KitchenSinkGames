#pragma once
#include "object.hpp"
#include "text.hpp"
#ifndef _TEXT_RENDERER_H_
#define _TEXT_RENDERER_H_

class TextRenderer : public Object
{
	protected:
		bool RenderText(Text _text);
	public:
		bool SetText(Text _text);
		bool IRender() override;


};
#endif
