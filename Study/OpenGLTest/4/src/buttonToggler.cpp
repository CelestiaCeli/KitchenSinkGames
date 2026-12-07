#include "../lib/buttonToggler.h"

bool ButtonToggler::Toggle()
{
	locked = true;
	std::cout << status << std::endl;
	status = !status;
	return true;
}


void ButtonToggler::SetKeyCode(int _keyCode)
{
	keyCode = _keyCode;
}

bool ButtonToggler::CompareKeyCode(int _keyCode)
{
	if (keyCode == _keyCode)
	{
		locked = true;
		status = !status;
		return true;
	}
	else
	{
		return false;
	}

}

bool ButtonToggler::CheckStatus()
{
	glfwPollEvents();

	bool state = glfwGetKey(focusedWindow->GetWindow(), keyCode);
	if (!locked && state)
	{
		Toggle();
	}
	else if (!state)
	{
		locked = false;
	}
	return false;
}

bool ButtonToggler::IInit() { return true; }
bool ButtonToggler::IRender() { return true; }


bool ButtonToggler::IUpdate()
{
	CheckStatus();
	bool state = glfwGetKey(focusedWindow->GetWindow(), keyCode);
	if (locked && !state)
	{
		locked = false;
	}

	return true;
}
