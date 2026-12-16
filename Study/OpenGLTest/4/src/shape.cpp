#include "../lib/shape.h"

bool Shape::IInit()
{
	AddToChildren(shader);

	this->Object::IInit();
	return true;
}
