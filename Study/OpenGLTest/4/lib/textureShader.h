#pragma once
#ifndef __TEXTURE_SHADER__
#define __TEXTURE_SHADER__
#include "shader.h"
#include "texture.h"

class TextureShader : public Shader
{
	GLenum downscaler = GL_NEAREST;
	GLenum upscaler = GL_LINEAR;
	
	void AttributePointers() override;
	void BufferData() override;
	void GenerateBuffers() override;
	void StartingParameters() override;
	bool IInit() override;

	public:
		Texture texture;
		~TextureShader();
		TextureShader() : Shader() {}
};

#endif

