#pragma once

#ifndef __FONT_H__
#define __FONT_H__
#include "object.hpp"
#include "shader.hpp"
class Font : public Object
{
	public:
		Shader* shader;
		Font(Shader* _shader) { shader = _shader; }
		bool IInit() override;
		bool IRender() override;
		void RenderText(Shader &s, std::string text, float x, float y, float scale, glm::vec3 color);
		bool IUpdate() override;

};

#endif
