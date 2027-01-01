#pragma once
#ifndef __LOG_H__
#define __LOG_H__

//This has no reason to be a class imo
#include <ostream>
#include <string>

namespace LogType
{
	const std::string
		INFO = "[LOG] Info:",
		WARNING = "[LOG] Warning:",
		ERROR = "[LOG] ERROR:",
		NUM_LOGTYPE = "null";
	
};

namespace LogContent
{
	const std::string
		WARNING_WindowRenderNULL = "Window Rendering did not work!",
		WARNING_WindowUpdateNULL = "Window update did not work!",
		WARNING_ShaderCompiledFail = "Shaders failed to compile!",
		ERROR_SHADER_FRAGMENT = "SHADER FRAGMENT COMPILATION ERROR",
		ERROR_SHADER_GEOMETRY = "SHADER GEOMETRY COMPILATION ERROR",
		ERROR_SHADER_VERTEX = "SHADER VERTEX COMPILATION ERROR",
		WARNING_SHADER_TESSELATOR = "SHADER TESSELATOR COMPILATION ERROR",
		WARNING_SHADER_LINK = "SHADER LINKING DID NOT WORK",
		WARNING_SHADER_COMPILE = "SHADER FAILED TO COMPILE",
		WARNING_FILE_INVALID = "Couldn't read file input!",
		ERROR_WINDOW_INIT_FAILED = "Couldn't intialize Window!",
		ERROR_GLAD_INIT_FAILED = "Couldn't intialize GLAD.",
		ERROR_GLFW_INIT_FAILED = "Couldn't initalize GLFW.",
		ERROR_RENDERCHAIN_INIT_FAILED = "Couldn't initalize RENDER CHAIN.",
		WARNING_SUBJECT_FAILED = "Failed to modify a subject!",
		WARNING_OBSERVER_NULL = "There is no defined behavior towards this observer.",
		WARNING_POINTER_DELETION_FAILED = "There was an error deleting the pointer.",
		ERROR_RENDER_CHAIN = "Fatal error in render chain.",
		INFO_VERTEX_COMPILING = "COMPILING VERTEX SHADER",
		INFO_FRAGMENT_COMPILING = "COMPILING FRAGMENT SHADER",
		INFO_GEOMETRY_COMPILING = "COMPILING GEOMETRY SHADER",
		INFO_TESSELATION_COMPILING = "COMPILING TESSELATION SHADER",
		INFO_TESTING = "Testing Logger Functionality.",
		WARNING_RENDER_CONSTRUCTION =  "The rendering constructor for a shader failed.",
		WARNING_TEXTURE_LOAD = "There was a problem loading textures",
		WARNING_SHADER_RENDER = "Shader rendering failed",
		INFO_COMPILING_SHADER = "Compiling a shader...",
		INFO_COMPILING_FRAGMENT = "Compiling Fragment Shader...",
		INFO_COMPILING_VERTEX = "Compiling Vertex Shader...",
		INFO_LINKING_SHADERS = "Now Linking Shaders...",
		WARNING_INIT_FONT_FAILED = "Initing Freefont library failed.",
		WARNING_FONT_LOAD_FAILED = "Font loading failed.",
		WARNING_FAILED_GLYPH_LOAD = "Failed to load glyph.",
		ERROR_INIT_FAILED = "init failed! This is an integral part of the program!",
		WARNING_TEXT_RENDER_FAILED = "Couldn't render text properly!",
		WARNING_INIT_FAILED = "An object's init has failed!",
		WARNING_RENDER_FAILED = "An object's render has failed!",
		WARNING_UPDATE_FAILED = "An object's update has failed!",
		NUM_LOGCONTENT = "null";
};

class Logger
{
	private:
		Logger() {}
	public:
		void Log(std::string type, std::string content);
		void Log(std::string type, std::string content, std::string extra);
		static Logger& GetInstance()
		{
			static Logger logger;
			return logger;
		}
};

#endif
