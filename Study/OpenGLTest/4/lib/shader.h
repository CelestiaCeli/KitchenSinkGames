#pragma once
#ifndef SHADER_H
#define SHADER_H

#include "ext/glfw-src/deps/glad/gl.h"
#include "log.h"
#include "filereader.h"
#include "object.h"
#include "Vector3.h"

#include "vertex.h"
#include <glm/ext/vector_float3.hpp>
#include <string>
#include <fstream>
#include <sstream>
#include <list>

class Shader
{
	private:
		void CompileVertex(const char* _vShaderCode);
		void CompileFragment(const char* _fShaderCode);
		void CompileGeometry(const char* _gShaderCode);
		void CompileTesselator(const char* _tShaderCode);
	protected:
		Vertex vertices;
		Vertex indices;
		unsigned int vertex;
		unsigned int fragment;
		unsigned int geometry;
		unsigned int tesselation;

		void RenderConstructor();
		virtual void BufferData();
		virtual void AttributePointers();
		virtual void GenerateBuffers();
		virtual void StartingParameters();


    	GLuint shaderProgram;
		unsigned int VBO;
		unsigned int VAO;
		unsigned int EBO;
		FileReader fileReader;
	public:

		unsigned int ID;

    	GLuint GetShaderProgram();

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
		Shader() {}
		~Shader();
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
