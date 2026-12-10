#include "../lib/shader.h"

void Shader::CompileFragment(const char* _fShaderCode)
{
  	std::string fShaderCode = fileReader.ReadFile(_fShaderCode);
  	const char *fShaderCodeCStr = fShaderCode.c_str();
	fragment = glCreateShader(GL_FRAGMENT_SHADER);
	glShaderSource(fragment, 1, &fShaderCodeCStr, NULL);
	glCompileShader(fragment);

	int success;
	glGetShaderiv(fragment, GL_COMPILE_STATUS, &success);
	if (!success)
	{
		Logger::GetInstance().Log(LogType::WARNING, LogContent::ERROR_SHADER_FRAGMENT);
	}
}


void Shader::CompileShader(const char* vShaderCode, const char* fShaderCode, const char* gShaderCode, const char* tShaderCode)
{
	CompileShader(vShaderCode, fShaderCode, gShaderCode);

	Logger::GetInstance().Log(LogType::INFO, LogContent::INFO_TESSELATION_COMPILING);
	CompileTesselator(tShaderCode);
}

void Shader::ReceiveNewVertex(float* _cords, const int _cordSize)
{
	dataSize = _cordSize;
	data = new float[_cordSize];
	for(int i = 0; i < _cordSize; i++)
	{
		data[i] = _cords[i];
	}
}

void Shader::CompileShader(const char* vShaderCode, const char* fShaderCode)
{
	Logger::GetInstance().Log(LogType::INFO, LogContent::INFO_VERTEX_COMPILING);
	CompileVertex(vShaderCode);
	Logger::GetInstance().Log(LogType::INFO, LogContent::INFO_FRAGMENT_COMPILING);
	CompileFragment(fShaderCode);
}

void Shader::CompileShader(const char* vShaderCode, const char* fShaderCode, const char* gShaderCode)
{
	CompileShader(vShaderCode, fShaderCode);

	Logger::GetInstance().Log(LogType::INFO, LogContent::ERROR_SHADER_GEOMETRY);
	CompileGeometry(gShaderCode);
}

void Shader::CompileShader()
{
	
	if (fileReader.ValidFile(vertexPath.c_str()))
		CompileVertex(vertexPath.c_str());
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
  	std::string vShaderCode = fileReader.ReadFile(_vShaderCode);
  	const char *vShaderCodeCStr = vShaderCode.c_str();

	vertex = glCreateShader(GL_VERTEX_SHADER);
	glShaderSource(vertex, 1, &vShaderCodeCStr, NULL);
	glCompileShader(vertex);
	int success;
	glGetShaderiv(vertex, GL_COMPILE_STATUS, &success);
	if (!success)
		{
		Logger::GetInstance().Log(LogType::WARNING, LogContent::ERROR_SHADER_VERTEX);
	}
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
	glUniform1i(glGetUniformLocation(ID, name.c_str()), (int)value);
}

void Shader::SetFloat(const std::string &name, float value) const
{
	glUniform1i(glGetUniformLocation(ID, name.c_str()), value);
}

void Shader::SetInt(const std::string &name, int value) const
{
	glUniform1f(glGetUniformLocation(ID, name.c_str()), value);
}

void Shader::RenderConstructor()
{
	shaderProgram = glCreateProgram();
	glAttachShader(shaderProgram, vertex);
	glAttachShader(shaderProgram, fragment);
	glLinkProgram(shaderProgram);

	int success;

	glGetProgramiv(shaderProgram, GL_LINK_STATUS, &success);
	if (!success) 
	{
		Logger::GetInstance().Log(LogType::WARNING, LogContent::WARNING_SHADER_LINK);
	}

	try
	{
		glDeleteShader(vertex);
		glDeleteShader(fragment);

		glGenVertexArrays(1, &VAO);
		glGenBuffers(1, &VBO);
		glBindVertexArray(VAO);

		glBindBuffer(GL_ARRAY_BUFFER, VBO);
		glBufferData(GL_ARRAY_BUFFER, sizeof(float) * dataSize, data, GL_STATIC_DRAW);

		glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, 3 * sizeof(float), (void*)0);
		glEnableVertexAttribArray(0);
		glBindBuffer(GL_ARRAY_BUFFER, 0);
		glBindVertexArray(0);
	}
	catch(std::string error)
	{
		Logger::GetInstance().Log(LogType::WARNING, LogContent::WARNING_RENDER_CONSTRUCTION);
	}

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
