#include "../lib/shape.hpp"
bool Shape::IInit()
{
	AddToComponent(shader);
	this->Object::IInit();
	return true;
}
