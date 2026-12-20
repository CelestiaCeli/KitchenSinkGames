#include "../lib/shader.hpp"
#include "../lib/log.hpp"

void Shader::CompileFragment(const char* _fShaderCode)
{
	if (DEBUG)
	{
		Logger::GetInstance().Log(LogType::INFO, LogContent::INFO_FRAGMENT_COMPILING);
	}

  	std::string fShaderCode = fileReader.ReadFile(_fShaderCode);
  	const char *fShaderCodeCStr = fShaderCode.c_str();
	fragment = glCreateShader(GL_FRAGMENT_SHADER);
	glShaderSource(fragment, 1, &fShaderCodeCStr, NULL);
	glCompileShader(fragment);

	CheckCompileStatus(fragment, TYPE_FRAGMENT);
}

bool Shader::IInit()
{
	CompileShader();

	return true;
}

bool Shader::IRender()
{
	try
	{
		glUseProgram(shaderProgram);
		glBindVertexArray(VAO);
		glDrawArrays(GL_TRIANGLES, 0, 3);
		glBindVertexArray(0);
		return true;
	}
	catch(char* error)
	{
		Logger::GetInstance().Log(LogType::WARNING, LogContent::WARNING_SHADER_RENDER, error);
		return false;
	}
}


void Shader::CheckCompileStatus(unsigned int shader, const SHADER_TYPES type)
{
	int success;
	glGetShaderiv(shader, GL_COMPILE_STATUS, &success);
	if (!success)
	{
		glGetProgramInfoLog(shader, 1024, NULL, infoLog);

		switch(type)
		{
			case(TYPE_FRAGMENT):
				Logger::GetInstance().Log(LogType::WARNING, LogContent::ERROR_SHADER_FRAGMENT, infoLog);
				break;
			case(TYPE_VERTEX):
				Logger::GetInstance().Log(LogType::WARNING, LogContent::ERROR_SHADER_VERTEX, infoLog);
				break;
			case(TYPE_TESSELATOR):
				Logger::GetInstance().Log(LogType::WARNING, LogContent::WARNING_SHADER_TESSELATOR, infoLog);
				break;
			case(TYPE_GEOMETRY):
				Logger::GetInstance().Log(LogType::WARNING, LogContent::ERROR_SHADER_GEOMETRY, infoLog);
				break;
			default:
				break;
		}
	}
}


void Shader::CompileShader(const char* vShaderCode, const char* fShaderCode, const char* gShaderCode, const char* tShaderCode)
{
	CompileShader(vShaderCode, fShaderCode, gShaderCode);

	CompileTesselator(tShaderCode);
}

void Shader::CompileShader(const char* vShaderCode, const char* fShaderCode)
{
	StartingParameters();
	if (DEBUG)
		Logger::GetInstance().Log(LogType::INFO, LogContent::INFO_VERTEX_COMPILING);
	CompileVertex(vShaderCode);
	if (DEBUG)
		Logger::GetInstance().Log(LogType::INFO, LogContent::INFO_FRAGMENT_COMPILING);
	CompileFragment(fShaderCode);
}

void Shader::StartingParameters() {}

void Shader::CompileShader(const char* vShaderCode, const char* fShaderCode, const char* gShaderCode)
{
	CompileShader(vShaderCode, fShaderCode);

	if (DEBUG)
		Logger::GetInstance().Log(LogType::INFO, LogContent::ERROR_SHADER_GEOMETRY);
	CompileGeometry(gShaderCode);
}

void Shader::CompileShader()
{
	StartingParameters();
	if (fileReader.ValidFile(vertexPath.c_str()))
	{
		CompileVertex(vertexPath.c_str());
	}
	else
	{
		Logger::GetInstance().Log(LogType::WARNING, LogContent::WARNING_ShaderCompiledFail);
		return;
	}

	if (fileReader.ValidFile(fragmentPath.c_str()))
		CompileFragment(fragmentPath.c_str());
	else
	{
		Logger::GetInstance().Log(LogType::WARNING, LogContent::WARNING_ShaderCompiledFail);
		return;
	}

	if (fileReader.ValidFile(geometryPath.c_str()))
	{
		CompileGeometry(geometryPath.c_str());
		if (fileReader.ValidFile(tesselatorPath.c_str()))
			CompileTesselator(tesselatorPath.c_str());
	}

	RenderConstructor();
}

void Shader::CompileVertex(const char* _vShaderCode)
{
	if (DEBUG)
	{
		Logger::GetInstance().Log(LogType::INFO, LogContent::INFO_VERTEX_COMPILING);
	}


  	std::string vShaderCode = fileReader.ReadFile(_vShaderCode);
  	const char *vShaderCodeCStr = vShaderCode.c_str();

	vertex = glCreateShader(GL_VERTEX_SHADER);
	glShaderSource(vertex, 1, &vShaderCodeCStr, NULL);
	glCompileShader(vertex);

	CheckCompileStatus(vertex, TYPE_VERTEX);
}

void Shader::CompileGeometry(const char* gShaderCode)
{
	geometry = 0;
}

void Shader::CompileTesselator(const char* tShaderCode)
{
	tesselation = 0;
}

void Shader::SetBool(const std::string &name, bool value) const
{
	glUniform1i(glGetUniformLocation(shaderProgram, name.c_str()), (int)value);
}

void Shader::SetFloat(const std::string &name, float value) const
{
	glUniform1i(glGetUniformLocation(shaderProgram, name.c_str()), value);
}

void Shader::SetInt(const std::string &name, int value) const
{
	glUniform1f(glGetUniformLocation(shaderProgram, name.c_str()), value);
}

void Shader::LinkShaders()
{
	if (DEBUG)
	{
		Logger::GetInstance().Log(LogType::INFO, LogContent::INFO_LINKING_SHADERS);
	}
	shaderProgram = glCreateProgram();
	glAttachShader(shaderProgram, vertex);
	glAttachShader(shaderProgram, fragment);
	glLinkProgram(shaderProgram);
	LinkStatus();
	glDeleteShader(fragment);
}

void Shader::LinkStatus()
{
	int success;

	glGetProgramiv(shaderProgram, GL_LINK_STATUS, &success);
	if (!success) 
	{
		glGetProgramInfoLog(shaderProgram, 1024, NULL, infoLog);
		Logger::GetInstance().Log(LogType::WARNING, LogContent::WARNING_SHADER_LINK, infoLog);
	}

}

void Shader::BindArray()
{
	glBindVertexArray(VAO);
}

bool Shader::BeforeLink()
{
	return true;
}

void Shader::RenderConstructor()
{
	LinkShaders();
	BeforeLink();
	try
	{
		GenerateBuffers();
		BindArray();
		BufferData();
		AttributePointers();
	}
	catch(std::string error)
	{
		Logger::GetInstance().Log(LogType::WARNING, LogContent::WARNING_RENDER_CONSTRUCTION);
	}

}

void Shader::GenerateBuffers()
{
	glGenVertexArrays(1, &VAO);
	glGenBuffers(1, &VBO);
}

void Shader::BufferData()
{
	glBindBuffer(GL_ARRAY_BUFFER, VBO);
	glBufferData(GL_ARRAY_BUFFER, sizeof(typeof(vertices.cords)) * vertices.cordSize, vertices.cords, GL_STATIC_DRAW);
}

bool Shader::IUpdate()
{
	return true;
}

void Shader::AttributePointers()
{
	glVertexAttribPointer(0, vertexSize, GL_FLOAT, GL_FALSE, 3 * sizeof(float), (void*)0);
	glEnableVertexAttribArray(0);

	glBindBuffer(GL_ARRAY_BUFFER, 0);
	glBindVertexArray(0);
}

Shader::~Shader()
{
	glDeleteVertexArrays(1, &VAO);
	glDeleteBuffers(1, &VBO);
	glDeleteBuffers(1, &EBO);
	glDeleteProgram(shaderProgram);
}

GLuint Shader::GetShaderProgram()
{
	return shaderProgram;
}

unsigned int* Shader::GetVAO()
{
	return &VAO;
}

unsigned int* Shader::GetVBO()
{
	return &VBO;
}

unsigned int* Shader::GetEBO()
{
	return &EBO;
}
