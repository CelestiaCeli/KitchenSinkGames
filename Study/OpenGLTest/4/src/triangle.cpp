#include "../lib/triangle.h"

bool Shape::IInit()
{
	shader->IInit();
	return true;
}

bool Shape::IRender()
{
	shader->IRender();
	return true;
}

bool Shape::IUpdate()
{
	return true;
}
