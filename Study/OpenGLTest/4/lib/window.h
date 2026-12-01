#pragma once
#ifndef __WINDOW_H__
#define __WINDOW_H__

#include "CommonLibraries.h"

#include "log.h"
#include "object.h"
#include "subject.h"

class Window : public Object
{
	private:
    GLFWwindow* window;
	Window();
	protected:
		int WINDOW_HEIGHT = 800;
		int WINDOW_WIDTH = 600;
		static void framebuffer_size_callback(GLFWwindow* window, int width, int height);
		bool CreateGLFWWindow(GLFWwindow* window);
	public:
		Subject windowClosed;

		GLFWwindow* GetWindow();
		int viewport;
		Window(int _WINDOW_HEIGHT, int _WINDOW_WIDTH);
		~Window();
		bool IInit() override;
		bool IUpdate() override;
		bool IRender() override;

};

#endif
