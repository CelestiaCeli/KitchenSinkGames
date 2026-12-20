#pragma once
#ifndef __TOGGLER_H__
#define __TOGGLER_H__

#include "visualObject.hpp"
#include <memory>

class ButtonToggler : public VisualObject
{
	protected:
	bool CompareKeyCode(int _keyCode);
	bool locked = false;
	int keyCode;
	public:
	bool status = false;
	bool Toggle();
	bool CheckStatus();

	bool IUpdate() override;
	bool IInit() override;
	bool IRender() override;

	void SetKeyCode(int _keyCode);
	ButtonToggler(int _keyCode, std::shared_ptr<Window> window) : VisualObject(window)
	{
		SetKeyCode(_keyCode);
	}
	~ButtonToggler() {}
};
#endif
