#pragma once

#include <memory>
#ifndef __FONT_H__
#define __FONT_H__
#include "object.hpp"
#include "text.hpp"
#include "shader.hpp"
class Font : public Object
{
	protected:
		std::shared_ptr<Shader> shader;

	public:
		Font(std::shared_ptr<Shader> _shader) { shader = _shader; }
		bool IInit() override;
		Text text;
		bool IRender() override;
		void RenderText(Shader &s, std::string text, float x, float y, float scale, glm::vec3 color);
		bool IUpdate() override;

};

#endif
