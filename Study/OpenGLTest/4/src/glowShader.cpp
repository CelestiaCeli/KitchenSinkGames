#include "../lib/glowShader.h"
#include "../lib/renderchain.h"

bool GlowShader::IRender()
{
	float greenValue = static_cast<float>(sin(timeValue) / 2.0 + 0.5);
	int vertexColorLocation = glGetUniformLocation(shaderProgram, "ourColor");
	glUniform4f(vertexColorLocation, 0.0f, greenValue, 0.0f, 1.0f);
	return true;
}

bool GlowShader::IUpdate()
{
	timeValue = glfwGetTime();
	return true;
}

bool GlowShader::IInit()
{
	//RenderChain::GetInstance().AddToRenderChain(this);
	return true;
}
