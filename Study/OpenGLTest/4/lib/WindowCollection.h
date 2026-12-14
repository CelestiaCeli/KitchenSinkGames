#pragma once
#ifndef __WINDOW_COLLECTION_H__
#define __WINDOW_COLLECTION_H__
#include "CommonLibraries.h"
#include "object.h"
#include "window.h"

class WindowCollection : public Object
{
	public:
		Window* GetWindow(int num);
		bool WindowStatus();
		bool IInit() override;

};

#endif
