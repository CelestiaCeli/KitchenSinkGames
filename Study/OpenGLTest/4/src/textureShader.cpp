#include "../lib/textureShader.h"
void TextureShader::AttributePointers()
{
	glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, 6 * sizeof(float), (void*)0);
	glEnableVertexAttribArray(0);

	glVertexAttribPointer(1, 3, GL_FLOAT, GL_FALSE, 6 * sizeof(float), (void*)(3* sizeof(float)));
	glEnableVertexAttribArray(0);

	glVertexAttribPointer(2, 2, GL_FLOAT, GL_FALSE, 8 * sizeof(float), (void*)(6 * sizeof(float)));
	glEnableVertexAttribArray(2);

	texture.RetrieveImage();
}

void TextureShader::StartingParameters()
{
	glTexParameteri(texture.GetImageType(), GL_TEXTURE_WRAP_S, GL_MIRRORED_REPEAT);
	glTexParameteri(texture.GetImageType(), GL_TEXTURE_WRAP_T, GL_MIRRORED_REPEAT);

	glTexParameteri(texture.GetImageType(), GL_TEXTURE_MIN_FILTER, downscaler);
	glTexParameteri(texture.GetImageType(), GL_TEXTURE_MAG_FILTER, upscaler);

}

void TextureShader::GenerateBuffers()
{
	glGenVertexArrays(1, &VAO);
	glGenBuffers(1, &VBO);
	glGenBuffers(1, &EBO);
}

void TextureShader::BufferData()
{

	glBindBuffer(GL_ARRAY_BUFFER, VBO);
	glBufferData(GL_ARRAY_BUFFER, sizeof(float) * vertices.cordSize, vertices.cords, GL_STATIC_DRAW);

	glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, EBO);
	glBufferData(GL_ELEMENT_ARRAY_BUFFER, sizeof(float) * indices.cordSize, indices.cords, GL_STATIC_DRAW);
}
