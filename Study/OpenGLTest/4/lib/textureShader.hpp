#pragma once
#include <memory>
#ifndef __TEXTURE_SHADER__
#define __TEXTURE_SHADER__
#include "shader.hpp"
#include "texture.hpp"
#include <vector>

class TextureShader : public Shader
{
	GLenum downscaler = GL_NEAREST;
	GLenum upscaler = GL_LINEAR;

	void AttributePointers() override;
	void BufferData() override;
	void GenerateBuffers() override;
	void StartingParameters() override;

	public:
		bool IRender() override;
		bool IInit() override;
		std::vector<std::shared_ptr<Texture>> textureCollection;
		~TextureShader() {}
		TextureShader(const char* _vertexPath, const char* _fragmentPath, float* _vertices, int _vertexSize) : Shader(_vertexPath, _fragmentPath, _vertices, _vertexSize) {}
};

#endif

