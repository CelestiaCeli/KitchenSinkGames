#pragma once
#ifndef __RENDERCHAIN_H__
#define __RENDERCHAIN_H__

#include "windowCollection.hpp"
#include "object.hpp"
#include "window.hpp"
#include "shape.hpp"
#include "textureShader.hpp"
#include "glowShader.hpp"
#include "background.hpp"
#include "colorShader.hpp"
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
