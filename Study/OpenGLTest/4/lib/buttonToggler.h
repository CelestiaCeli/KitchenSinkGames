#pragma once
#include "object.h"
#include "visualobject.h"
#include "observer.h"

#ifndef _TOGGLER_H_
#define _TOGGLER_H_

class ButtonToggler : public VisualObject
{
	protected:
	bool CompareKeyCode(int _keyCode);
	int keyCode;
	bool locked = false;
	bool status = false;
	public:
	bool Toggle();
	ButtonToggler(int _keyCode, Window* window) : VisualObject(window)
	{
		SetKeyCode(_keyCode);
	}
	bool IInit() override;
	bool IUpdate() override;
	void SetKeyCode(int _keyCode);
	bool IRender() override;
};
#endif
