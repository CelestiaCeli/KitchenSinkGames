#include "../lib/fontShader.hpp"
#include "../lib/log.hpp"
#include "glm/ext/matrix_clip_space.hpp"
#include "glm/ext/matrix_float4x4.hpp"
#include <glm/gtc/type_ptr.hpp>
#include <iostream>

#ifndef __GL_LIB__
#define __GL_LIB__
#include "../lib/ext/glfw-src/deps/glad/gl.h"
#endif

bool FontShader::IInit()
{
	if (this->Shader::IInit()) { return false; }
	return true;
}

bool FontShader::BeforeLink()
{
	std::cout << static_cast<float>(focusedWindow->Get_Width()) << std::endl << static_cast<float>(focusedWindow->Get_Height()) << std::endl;
	glm::mat4 projection = glm::ortho(0.0f, 800.0f, 0.0f, 600.0f);
	glUseProgram(shaderProgram);
	glUniformMatrix4fv(glGetUniformLocation(shaderProgram, "projection"),  1, GL_FALSE, glm::value_ptr(projection));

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
			Logger::GetInstance().Log(LogType::WARNING, LogContent::WARNING_FAILED_GLYPH_LOAD);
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
		static_cast<unsigned int>(face->glyph->advance.x)

	};
	characters.insert(std::pair<char, Character>(c, character));
	}
	glBindTexture(GL_TEXTURE_2D, 0);

	FT_Done_Face(face);
	FT_Done_FreeType(ft);
	std::cout << glGetError() << std::endl;
	return true;
}

void FontShader::AttributePointers()
{
	glEnableVertexAttribArray(0);
	glVertexAttribPointer(0, 4, GL_FLOAT, GL_FALSE, 4 * sizeof(float), 0);
	glBindBuffer(GL_ARRAY_BUFFER, 0);
	glBindVertexArray(0);
}


void FontShader::RenderText(Text _text)
{
	glUseProgram(shaderProgram);
	glUniform3f(glGetUniformLocation(shaderProgram, "textColor"), _text.color.x, _text.color.y,  _text.color.z);
	glActiveTexture(GL_TEXTURE0);
	glBindVertexArray(VAO);
	std::string::const_iterator c;
	for(c = _text.content.begin(); c != _text.content.end(); c++)
	{
		Character ch = characters[*c];

		float xpos = _text.pos.x + ch.bearing.x * _text.scale;
		float ypos = _text.pos.y - (ch.size.y - ch.bearing.y) * _text.scale;

		float w = ch.size.x * _text.scale;
		float h = ch.size.y * _text.scale;

		float vertices[6][4] = {
			{ xpos,	ypos + h,	0.0f,	0.0f },
			{ xpos,	ypos, 0.0f, 1.0f },
			{ xpos + w, ypos, 1.0f, 1.0f },

			{ xpos, ypos + h, 0.0f, 0.0f },
			{ xpos + w, ypos, 1.0f, 1.0f, },
			{ xpos + w, ypos + h, 1.0f, 0.0f }
		};

		glBindTexture(GL_TEXTURE_2D, ch.textureID);

		glBindBuffer(GL_ARRAY_BUFFER, VBO);
		glBufferSubData(GL_ARRAY_BUFFER, 0, sizeof(vertices), vertices);
		glBindBuffer(GL_ARRAY_BUFFER, 0);

		glDrawArrays(GL_TRIANGLES, 0, 6);

		_text.pos.x += (ch.advance >> 6) * _text.scale;
	}

	glBindVertexArray(0);
	glBindTexture(GL_TEXTURE_2D, 0);
}

void FontShader::BufferData()
{
	glBindBuffer(GL_ARRAY_BUFFER, VBO);
	glBufferData(GL_ARRAY_BUFFER, sizeof(float) * 6 * 4, NULL, GL_DYNAMIC_DRAW);
}


void FontShader::StartingParameters()
{
	glEnable(GL_BLEND);
	glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
}

bool FontShader::IUpdate()
{
	if (this->Object::IUpdate()) { return false; }
	return true;
}
bool FontShader::IRender()
{
	Text text;
	text.color = glm::vec3(0.5, 0.8f, 0.2f);
	text.content = ":3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 :3 ";
	text.pos = glm::vec2(25.0f, 25.0f);
	text.scale = 1.0f;
	RenderText(text);
		glBindVertexArray(0);
	if (this->Object::IRender()) { return false; }
	return true;
}
