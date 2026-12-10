#include "../lib/triangle.h"

void Shape::SetVertex(float* _cords, int _size)
{
	cords = new float[_size];
	cordSize = _size;
	for(int i = 0; i < _size; i++)
	{
		cords[i] = _cords[i];
	}

	OnVertexChange();
}

bool Shape::IInit()
{
	shader.CompileShader();
	return true;
}

bool Shape::IRender()
{
	glUseProgram(shader.GetShaderProgram());
	glBindVertexArray(*shader.GetVAO());
	glDrawArrays(GL_TRIANGLES, 0, 3);
	return true;
}

bool Shape::IUpdate()
{
	return true;
}

void Shape::AddVertex(float* _cords, int size)
{
	int previousSize = cordSize;
	cordSize += size;
	cords = new float[cordSize];

	for(int i = previousSize; i < cordSize; i++)
	{
		cords[i] = _cords[i - previousSize];
	}

	OnVertexChange();
}

void Shape::ClearVertex()
{

	OnVertexChange();
}

void Shape::OnVertexChange()
{
	shader.ReceiveNewVertex(cords, cordSize);

}

