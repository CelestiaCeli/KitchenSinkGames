#include "../lib/textRenderer.hpp"

bool TextRenderer::IRender()
{
	if (textPtr != nullptr)
	{
		RenderText();

	}
	return true;
}

bool TextRenderer::RenderText()
{
	if (textPtr != nullptr)
	{
		RenderText(textPtr);
	}
	else if (text != NULL)
	{
		RenderText(text);
	}
	return true;
}

bool TextRenderer::SetText(Text _text)
{
	text = _text;
	return true;
}
