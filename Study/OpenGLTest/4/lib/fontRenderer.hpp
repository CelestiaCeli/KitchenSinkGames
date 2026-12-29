#pragma once
#ifndef __FONT_RENDERER_H__
#define __FONT_RENDERER_H__
#include "object.hpp"

class FontRenderer : Object
{
	public:
	FontRenderer();
	~FontRenderer();
	bool IInit() override;
	bool IRender() override;
	bool IUpdate() override;
};

#endif
