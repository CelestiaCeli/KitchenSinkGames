#include "../lib/textRenderer.hpp"

bool TextRenderer::IRender()
{
	if (textPtr != nullptr)
	{
		RenderText(*textPtr.get());

	}
	return true;
}

bool TextRenderer::RenderText()
{
	if (textPtr != nullptr)
	{
		RenderText(*textPtr.get());
	}
	return true;
}

bool TextRenderer::RenderText(Text _text)
{

	return true;
}

bool TextRenderer::SetText(Text _text)
{
	textPtr->color = _text.color;
	textPtr->content = _text.content;
	textPtr->pos = _text.pos;
	textPtr->scale =  _text.scale;
	return true;
}
