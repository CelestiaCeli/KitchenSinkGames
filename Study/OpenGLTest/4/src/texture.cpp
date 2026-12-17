#include "../lib/texture.hpp"
#include "../lib/log.hpp"
#define STB_IMAGE_IMPLEMENTATION
#include "../lib/ext/stb-src/stb_image.h"

void Texture::SetHeight(int _height)
{
	height = _height;
}

void Texture::SetWidth(int _width)
{
	width = _width;
}

bool Texture::SetImagePath(std::string _imagePath)
{
	if (pathValidator.ValidFile(_imagePath.c_str()))
	{
		imagePath = _imagePath;
		return true;
	}
	return false;
}

void Texture::SetWidthAndHeight(int _width, int _height)
{
	SetWidth(_width);
	SetHeight(_height);
}
unsigned int* Texture::GetTexture()
{
	return &texture;
}

bool Texture::RetrieveImage()
{
	stbi_set_flip_vertically_on_load(true);
	glGenTextures(1, &texture);
	glBindTexture(imageType, texture);
	unsigned char *data = stbi_load(imagePath.c_str(), &width, &height, &nrChannels, 0);

	if (data)
	{
		glTexImage2D(imageType, 0, GL_RGB, width, height, 0, GL_RGB, GL_UNSIGNED_BYTE, data);
		glGenerateMipmap(imageType);
	}
	else
	{
		Logger::GetInstance().Log(LogType::WARNING, LogContent::WARNING_TEXTURE_LOAD);
	}

	stbi_image_free(data);
	return true;
}

GLenum Texture::GetImageType()
{
	return imageType;
}
