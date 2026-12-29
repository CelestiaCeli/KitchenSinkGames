#include "../lib/font.hpp"

bool Font::IInit()
{
	if (!this->Shape::IInit()) { return false; }
	return true;
}



bool Font::IRender()
{
	this->Shape::IRender();
	return true;
}

bool Font::IUpdate()
{
	this->Shape::IUpdate();
	return true;

}
