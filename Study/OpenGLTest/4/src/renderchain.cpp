#include "../lib/renderchain.hpp"
#include "../lib/window.hpp"
#include "../lib/background.hpp"
#include "../lib/font.hpp"
#include "../lib/fontShader.hpp"
#include "../lib/shape.hpp"
#include "../lib/fontRenderer.hpp"
#include <memory>
#include "../lib/textureShader.hpp"


bool RenderChain::IUpdate()
{
	//Window is updated first to ensure a consistent update loop
	windowCollection->IUpdate();
	this->Object::IUpdate();
	return true;
}

bool RenderChain::IRender()
{
	//Things need to be rendered before the window
	if (!this->Object::IRender()) { return false; }
	if (!windowCollection->IRender()) { return false; }
	return true;
}

bool RenderChain::IInit()
{
	float vertices[] = {
     0.5f,  0.5f, 0.0f,   1.0f, 0.0f, 0.0f,   1.0f, 1.0f,
     0.5f, -0.5f, 0.0f,   0.0f, 1.0f, 0.0f,   1.0f, 0.0f,
    -0.5f, -0.5f, 0.0f,   0.0f, 0.0f, 1.0f,   0.0f, 0.0f,
    -0.5f,  0.5f, 0.0f,   1.0f, 1.0f, 0.0f,   0.0f, 1.0f 
	};  
	int verticesSize = sizeof(vertices) / sizeof(vertices[0]);

	windowCollection->IInit();
	std::shared_ptr<Window> firstWindow = windowCollection->GetWindow(0);
	std::shared_ptr<Text> _Text = std::make_shared<Text>("This string works!", glm::vec2(0,0), 1.0, glm::vec3(1.0,1.0,1.0));
	//Vertex<float> vertices2;

	AddToChildren(std::make_shared<Background>(firstWindow));

	std::shared_ptr<Font> _newFont = std::make_shared<Font>(std::make_shared<FontShader>("data/text/akasha/Akasha-Regular.ttf", "src/shaders/text.vs", "src/shaders/text.fs", firstWindow), _Text);
	std::shared_ptr<Object> _fontRenderer = std::make_shared<FontRenderer>();
	_newFont->AddToChildren(_fontRenderer);

	AddToChildren(std::make_shared<Font>(std::make_shared<FontShader>("data/text/akasha/Akasha-Regular.ttf", "src/shaders/text.vs", "src/shaders/text.fs", firstWindow), _Text));
	AddToChildren(std::make_shared<Shape>(std::make_shared<TextureShader>("src/shaders/texture.vs", "src/shaders/texture.fs", vertices, verticesSize)));
	this->Object::IInit();
	return true;
}
