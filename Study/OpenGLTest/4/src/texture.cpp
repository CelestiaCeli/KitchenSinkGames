#include "../lib/texture.h"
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

void Texture::SetWidthAndHeight(int _width, int _height)
{
	SetWidth(_width);
	SetHeight(_height);
}

bool Texture::RetrieveImage()
{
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
