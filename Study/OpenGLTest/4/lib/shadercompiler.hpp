#pragma once
#ifndef __SHADERCOMPILER_H__
#define __SHADERCOMPILER_H__
#include <vector>
#include <glm/ext/vector_float3.hpp>

#include "object.hpp"
#include "shader.hpp"

class ShaderCompiler : public Object
{
	
	//All shaders available for use in project

	protected:
		bool IInit() override;
		std::vector<Shader> shaders;

	public:
		bool RecompileShaders();
};

#endif

