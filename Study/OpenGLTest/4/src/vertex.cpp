#include "../lib/vertex.h"

bool Vertex::ReceiveNewVertex(float* _cords, const int _cordSize)
{
	try
	{
		cordSize = _cordSize;
		cords = new float[_cordSize];
		for(int i = 0; i < _cordSize; i++)
		{
			std::cout << _cords[i];
			cords[i] = _cords[i];
		}
		OnVertexChange();
		return true;
	}
	catch(char* error)
	{
		return false;
	}
}

void Vertex::AddVertex(float* _cords, int size)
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

void Vertex::ClearVertex()
{
	OnVertexChange();
}
