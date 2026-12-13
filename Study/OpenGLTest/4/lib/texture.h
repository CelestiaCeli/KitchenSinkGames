#ifndef __TEXTURE_H__
#define __TEXTURE_H__
#include <string>
#include "ext/glfw-src/deps/glad/gl.h"
#include "vertex.h"
#include "stblib.h"

class Texture : Vertex
{
	protected:
		std::string imagePath;
		int width;
		int height;
		GLenum imageType;
		int nrChannels;
		unsigned int texture;
		void ReceiveNewVertex(float* _cords, const int cordSize);
	public:
		GLenum GetImageType();
		Texture(std::string _imagePath) { imagePath = _imagePath; }
		bool RetrieveImage();
		Texture() {}
		~Texture();

};

#endif
