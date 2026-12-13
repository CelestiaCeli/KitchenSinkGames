#include "../lib/texture.h"

bool Texture::RetrieveImage()
{
	glGenTextures(1, &texture);
	glBindTexture(imageType, texture);
	unsigned char *data = stbi_load(imagePath.c_str(), &width, &height, &nrChannels, 0);

	if (data)
	{
		glTexImage2D(imageType, 0, GL_RGB, width, height, 0, GL_RGB, GL_UNSIGNED_BYTE, data);
	}
	else
	{

	}

	stbi_image_free(data);
	return true;
}

GLenum Texture::GetImageType()
{
	return imageType;
}
