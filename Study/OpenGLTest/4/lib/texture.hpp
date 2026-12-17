#pragma once

#ifndef __GL_LIB__
#define __GL_LIB__
#include "ext/glfw-src/deps/glad/gl.h"
#endif

#ifndef __TEXTURE_H__
#define __TEXTURE_H__
#include <string>
#include "filereader.hpp"

class Texture
{
	protected:
		std::string imagePath = "data/img/opengltest.jpg";
		int width;
		int height;
		int nrChannels;
		unsigned int texture;
		FileReader pathValidator;
		void ReceiveNewVertex(float* _cords, const int cordSize);
	public:
		GLenum imageType;
		GLenum GetImageType();
		unsigned int* GetTexture();
		void SetWidth(int _width);
		bool SetImagePath(std::string _imagePath);
		void SetWidthAndHeight(int _width, int _height);
		void SetHeight(int _height);
		Texture(std::string _imagePath) { imagePath = _imagePath; }
		bool RetrieveImage();
		Texture() {}
		~Texture() {}

};

#endif
