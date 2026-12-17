#include "../lib/shape.hpp"

bool Shape::IInit()
{
	AddToChildren(shader);

	this->Object::IInit();
	return true;
}
