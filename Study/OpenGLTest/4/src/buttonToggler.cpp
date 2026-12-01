#include "../lib/buttonToggler.h"

bool ButtonToggler::Toggle()
{
	if (status)
	{
		return true;

	}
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

bool  ButtonToggler::IUpdate()
{
	if (locked)
	{
		glfwPollEvents();

		int state = glfwGetKey(focusedWindow->GetWindow(), keyCode);
		if (state == GLFW_RELEASE)
		{
			locked = false;
		}
	}

	return true;
}
