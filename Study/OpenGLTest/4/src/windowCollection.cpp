#include "../lib/windowCollection.hpp"

bool WindowCollection::WindowStatus()
{
	for (int i = 0; i < children.size(); i++) 
	{
		GLFWwindow* windowIndex = GetWindow(i)->GetWindow();
		if (glfwWindowShouldClose(windowIndex))
			children.erase(children.begin() + i);
	}
	if (children.size() == 0)
	{
		//Close program, no windows are active.
		return false;
	}
	else
	{
		return true;
	}
}

bool WindowCollection::IInit()
{
	AddToChildren(std::make_shared<Window>(800, 600));
	this->Object::IInit();
	return true;
}

std::shared_ptr<Window> WindowCollection::GetWindow(int num)
{
	return std::dynamic_pointer_cast<Window>(children[num]);
}
