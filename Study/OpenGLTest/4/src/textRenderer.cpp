#include "../lib/textRenderer.hpp"
#include "../lib/character.hpp"

bool TextRenderer::IRender()
{
	if (textPtr != nullptr)
	{
		RenderText(textPtr.get());

	}
	return true;
}

/*
bool TextRenderer::RenderText(Text* _text)
{
	try
	{
		glUniform3f(glGetUniformLocation(shaderProgram, "textColor"), _text->color.x, _text->color.y,  _text->color.z);
		glActiveTexture(GL_TEXTURE0);
		glBindVertexArray(VAO);
		std::string::const_iterator c;
		for(c = _text->content.begin(); c != _text->content.end(); c++)
		{
			Character ch = characters[*c];

			float xpos = _text->pos.x + ch.bearing.x * _text->scale;
			float ypos = _text->pos.y - (ch.size.y - ch.bearing.y) * _text->scale;

			float w = ch.size.x * _text->scale;
			float h = ch.size.y * _text->scale;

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

			_text->pos.x += (ch.advance >> 6) * _text->scale;
		}
	}
	catch(char* error)
	{
		Logger::GetInstance().Log(LogType::WARNING, LogContent::WARNING_TEXT_RENDER_FAILED);
	}
}
*/


bool TextRenderer::RenderText()
{
	if (textPtr != nullptr)
	{
		RenderText(textPtr.get());
	}
	return true;
}

bool TextRenderer::SetText(Text _text)
{
	textPtr->color = _text.color;
	textPtr->content = _text.content;
	textPtr->pos = _text.pos;
	textPtr->scale =  _text.scale;
	return true;
}
