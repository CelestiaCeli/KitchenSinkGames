#include "../lib/font.hpp"

bool Font::IInit()
{
	AddToChildren(shader);
	AddToChildren(textRenderer);

	if (!this->Object::IInit()) { return false; }
	return true;
}



bool Font::IRender()
{
	this->Object::IRender();
	return true;
}

bool Font::IUpdate()
{
	this->Object::IUpdate();
	return true;

}
