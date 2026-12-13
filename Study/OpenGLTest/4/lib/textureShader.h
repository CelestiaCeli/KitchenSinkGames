#pragma once
#ifndef __TEXTURE_SHADER__
#define __TEXTURE_SHADER__
#include "shader.h"
#include "texture.h"

class TextureShader : public Shader
{
	Texture texture;
	GLenum downscaler;
	GLenum upscaler;
	
	void AttributePointers() override;
	void BufferData() override;
	void GenerateBuffers() override;
	void StartingParameters() override;

	public:
		~TextureShader();
		TextureShader() : Shader() {}
};

#endif

