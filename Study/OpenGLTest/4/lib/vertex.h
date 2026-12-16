#pragma once
#ifndef __VERTEX_H__
#define __VERTEX_H__
#include <iostream>

class Vertex
{
	public:
		int cordSize;
		float* cords;
		bool ReceiveNewVertex(float* _cords, const int _cordSize);
		void AddVertex(float* _cords, int size);
		void ClearVertex();
		bool OnVertexChange() { return true; }
};

#endif
