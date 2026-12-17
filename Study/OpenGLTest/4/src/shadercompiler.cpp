#include "../lib/shadercompiler.hpp"
#include "../lib/log.hpp"
#include <fstream>

bool ShaderCompiler::IInit()
{
	RecompileShaders();
	return true;
}

bool ShaderCompiler::RecompileShaders()
{
	try
	{
		for(int i = 0; i < shaders.size(); i++)
		{
			if (!shaders[i].Recompile()) { return false; }
		}
		return true;
	}
	catch(std::ifstream::failure e)
	{
		Logger::GetInstance().Log(LogType::WARNING, LogContent::WARNING_ShaderCompiledFail);
		return false;
	}
}
