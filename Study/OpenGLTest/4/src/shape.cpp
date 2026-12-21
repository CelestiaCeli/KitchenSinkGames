#include "../lib/shape.hpp"
#include <iostream>
bool Shape::IInit()
{
	AddToChildren(shader);

	this->Object::IInit();
	return true;
}
