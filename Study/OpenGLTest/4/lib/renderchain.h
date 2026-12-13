#pragma once
#ifndef __RENDERCHAIN_H__
#define __RENDERCHAIN_H__

#include "object.h"
#include "window.h"
#include "triangle.h"
#include "glowShader.h"
#include "background.h"
#include "colorShader.h"
#include "textureShader.h"
#include <iostream>
#include <vector>

class RenderChain : Object
{
	private:
		bool IUpdate() override;
		bool IRender() override;
		std::vector<Object*> objects;
		std::vector<Window*> windows;
		RenderChain() {}

	public:
		bool IInit() override;

		bool GameplayLoop();
		bool WindowStatus();
		bool AddToRenderChain(Object* newObject);
		bool RemoveFromRenderChain(Object* newObject);

		bool AddViewport(Window* newWindow);
		bool RemoveViewport(Window* newWindow);
		Window* GetViewport();
		static RenderChain& GetInstance()
		{
			static RenderChain renderChain;
			return renderChain;
		}
};

#endif
