#include "../lib/glowShader.hpp"
#include "../lib/ext/glfw-src/include/GLFW/glfw3.h"

bool GlowShader::IRender()
{
	float greenValue = static_cast<float>(sin(timeValue) / 2.0 + 0.5);
	int vertexColorLocation = glGetUniformLocation(shaderProgram, "ourColor");
	glUniform4f(vertexColorLocation, 0.0f, greenValue, 0.0f, 1.0f);

	this->Shader::IRender();
	return true;
}

bool GlowShader::IUpdate()
{
	timeValue = glfwGetTime();

	this->Shader::IUpdate();
	return true;
}

bool GlowShader::IInit()
{
	return this->Shader::IInit();
}
