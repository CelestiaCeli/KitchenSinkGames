#include "../lib/triangle.h"

bool Shape::IInit()
{
	if(shader != nullptr)
		shader->CompileShader();
	return true;
}

bool Shape::IRender()
{
	if (shader != nullptr)
	{
		glUseProgram(shader->GetShaderProgram());
		glBindVertexArray(*shader->GetVAO());
		glDrawArrays(GL_TRIANGLES, 0, 3);
	}
	return true;
}

bool Shape::IUpdate()
{
	return true;
}
