#pragma once 
#ifndef __VISUALOBJECT_3D__
#define __VISUALOBJECT_3D__
#include "visualObject.hpp"
#include "transformation.hpp"

class visualObject3D : public VisualObject
{
	Transformation transform;
};

#endif
