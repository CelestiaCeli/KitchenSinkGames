#pragma once
#ifndef __RENDERCHAIN_H__
#define __RENDERCHAIN_H__

#include "WindowCollection.h"
#include "singleton.h"
#include "object.h"
#include "window.h"
#include "shape.h"
#include "textureShader.h"
#include "glowShader.h"
#include "background.h"
#include "colorShader.h"
#include <iostream>
#include <vector>

class RenderChain : public Object
{
	protected:
		bool IUpdate() override;
		bool IRender() override;
	public:
		WindowCollection* windowCollection = new WindowCollection();
		bool IInit() override;
};

#endif
