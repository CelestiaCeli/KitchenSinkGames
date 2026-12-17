#pragma once
#ifndef __VERTEX_H__
#define __VERTEX_H__

template <typename T>
class Vertex
{
	public:
		int cordSize;
		T* cords;
		bool ReceiveNewVertex(T* _cords, const int _cordSize)
		{
			try
			{
				cordSize = _cordSize;
				cords = new T[_cordSize];
				for(int i = 0; i < _cordSize; i++)
				{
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
		void AddVertex(T* _cords, int size)
		{
			int previousSize = cordSize;
			cordSize += size;
			cords = new T[cordSize];

			for(int i = previousSize; i < cordSize; i++)
			{
				cords[i] = _cords[i - previousSize];
			}

			OnVertexChange();
		}
		void ClearVertex();
		bool OnVertexChange() { return true; }
};

#endif
