#pragma once
#ifndef __WINDOW_H__
#define __WINDOW_H__

#include "object.hpp"
#define GLFW_INCLUDE_NONE
#include "ext/glfw-src/include/GLFW/glfw3.h"
#include "subject.hpp"

struct GLFWDestructor
{
	void operator()(GLFWwindow* ptr)
	{
		glfwDestroyWindow(ptr);
	}
};


class Window : public Object
{
	private:
	GLFWwindow* window;
	Window();
	protected:
		int WINDOW_HEIGHT = 600;
		int WINDOW_WIDTH = 800;
		static void framebuffer_size_callback(GLFWwindow* window, int width, int height);
		bool CreateGLFWWindow(GLFWwindow* window);
	public:
		Subject windowClosed;
		int Get_Width();
		int Get_Height();
		GLFWwindow* GetWindow();
		int viewport;
		Window(int _WINDOW_HEIGHT, int _WINDOW_WIDTH);
		bool IInit() override;
		bool IUpdate() override;
		bool IRender() override;
		~Window();

};

#endif
