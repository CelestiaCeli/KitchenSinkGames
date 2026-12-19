#pragma once

#ifndef __FONT_RENDERER_H__
#define __FONT_RENDERER_H__
#include "fontShader.hpp"
#include "object.hpp"

class FontRenderer : Object
{
	protected:
	FontShader* shader;
	public:
	bool IInit() override;
	bool IRender() override;
	bool IUpdate() override;
};

#endif
