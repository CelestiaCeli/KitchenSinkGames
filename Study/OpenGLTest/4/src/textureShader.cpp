#include "../lib/textureShader.hpp"
#include <iostream>
void TextureShader::AttributePointers()
{
	glVertexAttribPointer(0, vertexSize, GL_FLOAT, GL_FALSE, 8 * sizeof(float), (void*)0);
	glEnableVertexAttribArray(0);

	glVertexAttribPointer(1, vertexSize, GL_FLOAT, GL_FALSE, 8 * sizeof(float), (void*)(3 * sizeof(float)));
	glEnableVertexAttribArray(1);

	vertexSize = VECTOR_2;
	glVertexAttribPointer(2, vertexSize, GL_FLOAT, GL_FALSE, 8 * sizeof(float), (void*)(6 * sizeof(float)));
	glEnableVertexAttribArray(2);

}

bool TextureShader::IInit()
{
	textureCollection.push_back(std::make_shared<Texture>());
	for ( std::shared_ptr<Texture> texture: textureCollection )
	{
		texture->imageType = GL_TEXTURE_2D;
		texture->RetrieveImage();
	}
	return this->Shader::IInit();
}

void TextureShader::StartingParameters()
{
	for ( std::shared_ptr<Texture> texture: textureCollection )
	{
		glTexParameteri(texture->GetImageType(), GL_TEXTURE_WRAP_S, GL_MIRRORED_REPEAT);
		glTexParameteri(texture->GetImageType(), GL_TEXTURE_WRAP_T, GL_MIRRORED_REPEAT);

		glTexParameteri(texture->GetImageType(), GL_TEXTURE_MIN_FILTER, downscaler);
		glTexParameteri(texture->GetImageType(), GL_TEXTURE_MAG_FILTER, upscaler);
	}
}

void TextureShader::GenerateBuffers()
{

	glUseProgram(shaderProgram);
	glGenVertexArrays(1, &VAO);
	glGenBuffers(1, &VBO);
	glGenBuffers(1, &EBO);
}

void TextureShader::BufferData()
{
	unsigned int _indices[] = {  
        0, 1, 3, // first triangle
        1, 2, 3  // second triangle
    };
	int _indicesSize = sizeof(_indices) / sizeof(_indices[0]);
	indices.ReceiveNewVertex(_indices, _indicesSize);

	glBindBuffer(GL_ARRAY_BUFFER, VBO);
	glBufferData(GL_ARRAY_BUFFER, sizeof(typeof(vertices.cords)) * vertices.cordSize, vertices.cords, GL_STATIC_DRAW);

	glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, EBO);
	glBufferData(GL_ELEMENT_ARRAY_BUFFER, sizeof(typeof(indices.cords)) * indices.cordSize, indices.cords, GL_STATIC_DRAW);
}

bool TextureShader::IRender()
{
	glUseProgram(shaderProgram);
	glBindBuffer(GL_ARRAY_BUFFER, VBO);
	glBindVertexArray(VAO);
	for ( std::shared_ptr<Texture> texture: textureCollection )
		glBindTexture(GL_TEXTURE_2D, *texture->GetTexture());
	glDrawElements(GL_TRIANGLES, 6, GL_UNSIGNED_INT, 0);
	glBindVertexArray(0);
		glBindBuffer(GL_ARRAY_BUFFER, 0);
	return true;
}
