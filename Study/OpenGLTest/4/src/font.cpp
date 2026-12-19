#include "../lib/font.hpp"
#include <iostream>

bool Font::IInit()
{
	AddToChildren(shader);

	if (!this->Object::IInit()) { return false; }
	std::cout << shader << std::endl;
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
