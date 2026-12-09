#pragma once
#include <glm/ext/vector_float3.hpp>
#ifndef SHADER_H
#define SHADER_H

#include "ext/glfw-src/deps/glad/gl.h"
#include "log.h"
#include "filereader.h"
#include "object.h"
#include "Vector3.h"

#include <string>
#include <fstream>
#include <sstream>
#include <list>

class Shader
{
	private:
		unsigned int vertex;
		unsigned int fragment;
		unsigned int geometry;
		unsigned int tesselation;


		int success;
		char infoLog[512];
		const float vertices[9] = {
        -0.5f, -0.5f, 0.0f, // left  
         0.5f, -0.5f, 0.0f, // right 
         0.0f,  0.5f, 0.0f  // top   
		};

		std::list<glm::vec3> data;

		void CompileVertex(const char* _vShaderCode);
		void CompileFragment(const char* _fShaderCode);
		void CompileGeometry(const char* _gShaderCode);
		void CompileTesselator(const char* _tShaderCode);
		void RenderConstructor();

		FileReader fileReader;
	public:

    	GLuint shaderProgram;
		unsigned int VBO;
		unsigned int VAO;
		unsigned int EBO;


		unsigned int ID;

    	GLuint GetShaderProgram();

	  	unsigned int GetVAO();
	  	unsigned int GetVBO();
	  	unsigned int GetEBO();

		void CompileShader(const char* vShaderCode, const char* fShaderCode, const char* gShaderCode, const char* tShaderCode);
		void CompileShader(const char* vShaderCode, const char* fShaderCode, const char* gShaderCode);
		void CompileShader(const char* vShaderCode, const char* fShaderCode);
		void CompileShader();
			void BindToVertices(const glm::vec3 vertices);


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
