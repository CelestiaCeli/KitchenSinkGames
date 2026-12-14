#ifndef __TEXTURE_H__
#define __TEXTURE_H__
#include <string>
#include "ext/glfw-src/deps/glad/gl.h"
#include "vertex.h"
#include "filereader.h"
#include "log.h"

class Texture : Vertex
{
	protected:
		std::string imagePath;
		int width;
		int height;
		GLenum imageType;
		int nrChannels;
		unsigned int texture;
		FileReader pathValidator;
		void ReceiveNewVertex(float* _cords, const int cordSize);
	public:
		GLenum GetImageType();
		void SetWidth(int _width);
		bool SetImagePath(std::string _imagePath);
		void SetWidthAndHeight(int _width, int _height);
		void SetHeight(int _height);
		Texture(std::string _imagePath) { imagePath = _imagePath; }
		bool RetrieveImage();
		Texture() {}
		~Texture();

};

#endif
