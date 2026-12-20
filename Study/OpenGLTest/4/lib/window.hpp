#pragma once
#ifndef __WINDOW_H__
#define __WINDOW_H__

#include "object.hpp"
#define GLFW_INCLUDE_NONE
#include "ext/glfw-src/include/GLFW/glfw3.h"
#include "subject.hpp"
#include <memory>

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
	std::shared_ptr<GLFWwindow, GLFWDestructor> window;
	Window();
	protected:
		int WINDOW_HEIGHT = 800;
		int WINDOW_WIDTH = 600;
		static void framebuffer_size_callback(GLFWwindow* window, int width, int height);
		bool CreateGLFWWindow(GLFWwindow* window);
	public:
		Subject windowClosed;

		std::shared_ptr<GLFWwindow> GetWindow();
		int viewport;
		Window(int _WINDOW_HEIGHT, int _WINDOW_WIDTH);
		bool IInit() override;
		bool IUpdate() override;
		bool IRender() override;

};

#endif
