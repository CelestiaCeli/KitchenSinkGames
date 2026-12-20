#include "../lib/background.hpp"

bool Background::IUpdate()
{
	glfwPollEvents();
	if (glfwGetKey(focusedWindow->GetWindow().get(), GLFW_KEY_LEFT) == GLFW_PRESS)
	{
		currColor.x -= CHANGE_AMT;
	}
	if (glfwGetKey(focusedWindow->GetWindow().get(), GLFW_KEY_RIGHT) == GLFW_PRESS)
	{
		currColor.x += CHANGE_AMT;
	}
	colorToggler->IUpdate();
	if (colorToggler->status)
	{
		currColor.y = 1.0;
	}
	else
	{
		currColor.y = 0.0;
	}
	
	return true;
}

bool Background::IRender()
{
	glClearColor(currColor.x, currColor.y, currColor.z, 1.0f);
	glClear(GL_COLOR_BUFFER_BIT);
	return true;
}

bool Background::IInit()
{
	colorToggler = new ButtonToggler(GLFW_KEY_E, focusedWindow);
	return true;
}
