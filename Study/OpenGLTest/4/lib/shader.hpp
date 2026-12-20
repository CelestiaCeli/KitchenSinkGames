#pragma once

#ifndef __GL_LIB__
#define __GL_LIB__
#include "ext/glfw-src/deps/glad/gl.h"
#endif

#ifndef SHADER_H
#define SHADER_H

#include "filereader.hpp"
#include "object.hpp"

#include "vertex.hpp"
#include <glm/ext/vector_float3.hpp>
#include <string>
#include "dataTypes.hpp"

enum SHADER_TYPES
{
	TYPE_FRAGMENT = 0,
	TYPE_VERTEX,
	TYPE_TESSELATOR,
	TYPE_GEOMETRY,

	TYPE_SHADER
};

class Shader : public Object
{
	private:
		Shader();
		const bool DEBUG = true;

		void CompileVertex(const char* _vShaderCode);
		void CompileFragment(const char* _fShaderCode);
		void CompileGeometry(const char* _gShaderCode);
		void CompileTesselator(const char* _tShaderCode);
	protected:
		char infoLog[1024];
		unsigned int vertex;
		unsigned int fragment;
		unsigned int geometry;
		unsigned int tesselation;

		void RenderConstructor();
		virtual void CheckCompileStatus(unsigned int shader, const SHADER_TYPES type);
		virtual void BufferData();
		virtual void AttributePointers();
		virtual void GenerateBuffers();
		virtual void StartingParameters();
		virtual void LinkShaders();
		virtual void LinkStatus();
		virtual void BindArray();
		virtual bool BeforeLink();

    	GLuint shaderProgram;
		unsigned int VBO;
		unsigned int VAO;
		unsigned int EBO;
		FileReader fileReader;
	public:

		Vertex<float> vertices;
		Vertex<unsigned int> indices;
		DATA_TYPES vertexSize = VECTOR_3;
    	GLuint GetShaderProgram();


		bool IInit() override;
		bool IRender() override;
		bool IUpdate() override;
	  	unsigned int* GetVAO();
	  	unsigned int* GetVBO();
	  	unsigned int* GetEBO();

		void CompileShader(const char* vShaderCode, const char* fShaderCode, const char* gShaderCode, const char* tShaderCode);
		void CompileShader(const char* vShaderCode, const char* fShaderCode, const char* gShaderCode);
		void CompileShader(const char* vShaderCode, const char* fShaderCode);
		void CompileShader();


		std::string vertexPath;
		std::string fragmentPath;
		std::string geometryPath;
		std::string tesselatorPath;

		bool Recompile() { return true; }
		~Shader();
		Shader(const char* _vertexPath, const char* _fragmentPath, float* _vertices, int _vertexSize)
		{
			vertexPath = _vertexPath;
			fragmentPath = _fragmentPath;
			vertices.ReceiveNewVertex(_vertices, _vertexSize);
		}
		Shader(const char* _vertexPath, const char* _fragmentPath, Vertex<float> _vertices)
		{
			vertexPath = _vertexPath;
			fragmentPath = _fragmentPath;
			vertices.ReceiveNewVertex(_vertices.cords, _vertices.cordSize);
		}
		Shader(const char* _vertexPath, const char* _fragmentPath)
		{
			vertexPath = _vertexPath;
			fragmentPath = _fragmentPath;
		}

		void SetBool(const std::string &name, bool value) const;
		void SetInt(const std::string &name, int value) const;
		void SetFloat(const std::string &name, float value) const;
};

#endif
