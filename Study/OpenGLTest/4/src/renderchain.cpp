#include "../lib/renderchain.hpp"
#include "../lib/window.hpp"
#include "../lib/font.hpp"
#include "../lib/fontShader.hpp"
#include "../lib/background.hpp"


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
	Window* firstWindow = windowCollection->GetWindow(0);
	Vertex<float> vertices2;

	//AddToChildren(new Background(firstWindow));
	AddToChildren(new Font(new FontShader("data/text/akasha/Akasha-Regular.ttf", "src/shaders/text.vs", "src/shaders/text.fs")));
	//AddToChildren(new Shape(new TextureShader("src/shaders/texture.vs", "src/shaders/texture.fs", vertices, verticesSize)));

	this->Object::IInit();
	return true;
}
