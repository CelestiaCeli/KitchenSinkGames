/*

#include "../lib/font.hpp"

#ifndef __GL_LIB__
#define __GL_LIB__
#include "../lib/ext/glfw-src/deps/glad/gl.h"
#endif

bool font::IInit()
{
	FT_Library ft;
	if (FT_Init_FreeType(&ft))
	{
		Logger::GetInstance().Log(LogType::WARNING, LogContent::WARNING_INIT_FONT_FAILED);
		return false;
	}

	FT_Face face;
	if (FT_New_Face(ft, fontPath.c_str(), 0, &face))
	{
		Logger::GetInstance().Log(LogType::WARNING, LogContent::WARNING_FONT_LOAD_FAILED);
		return false;
	}

	FT_Set_Pixel_Sizes(face,0,48);

	if(FT_Load_Char(face, 'X', FT_LOAD_RENDER))
	{
		Logger::GetInstance().Log(LogType::WARNING, LogContent::WARNING_FONT_LOAD_FAILED);
		return false;
	}

	glPixelStorei(GL_UNPACK_ALIGNMENT, 1);

	for(unsigned char c = 0; c < 128; c++)
	{
		if (FT_Load_Char(face, c, FT_LOAD_RENDER))
		{

			continue;
		}

		unsigned int texture;
		glGenTextures(1, &texture);
		glBindTexture(GL_TEXTURE_2D, texture);
		glTexImage2D(
				GL_TEXTURE_2D,
				0,
				GL_RED,
				face->glyph->bitmap.width,
				face->glyph->bitmap.rows,
				0,
				GL_RED,
				GL_UNSIGNED_BYTE,
				face->glyph->bitmap.buffer
				);

		glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
		glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
		glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
		glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);

		Character character = {
			texture,
			glm::ivec2(face->glyph->bitmap.width, face->glyph->bitmap.rows),
			glm::ivec2(face->glyph->bitmap_left, face->glyph->bitmap_top),
			face->glyph->advance.x
		};

		characters.insert(std::pair<char, Character>(c, character));
		
	}

	FT_Done_Face(face);
	FT_Done_FreeType(ft);
	return true;
}

bool FontShader::IUpdate()
{

	return true;
}

bool font::IRender()
{

	return true;
}

*/
