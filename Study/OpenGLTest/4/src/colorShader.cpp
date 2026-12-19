#include "../lib/colorShader.hpp"

void ColorShader::AttributePointers()
{
	glVertexAttribPointer(0, vertexSize, GL_FLOAT, GL_FALSE, 6 * sizeof(float), (void*)0);
	glEnableVertexAttribArray(0);

	glVertexAttribPointer(1, vertexSize, GL_FLOAT, GL_FALSE, 6 * sizeof(float), (void*)(3* sizeof(float)));
	glEnableVertexAttribArray(1);
}
