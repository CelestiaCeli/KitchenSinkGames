#include "../lib/renderchain.h"

bool RenderChain::IUpdate()
{
	windowCollection.IUpdate();
	this->Object::IUpdate();
	return true;
}

bool RenderChain::IRender()
{
	this->Object::IRender();
	windowCollection.IRender();
	return true;
}

bool RenderChain::IInit()
{
	windowCollection.IInit();

	Window* firstWindow = windowCollection.GetWindow(0);

	AddToChildren(new Background(firstWindow));
	AddToChildren(new Shape(firstWindow, new Shader("src/shaders/texture.vs", "src/shaders/texture.fs")));

	this->Object::IInit();
	return true;
}


	/*
	try
	{

		windows.push_back(new Window(800, 600));

		Background* background = new Background(windows.back());
		background->IInit();
		objects.push_back(background);

		//List of all classes in the game
		Shape* testShape = new Shape(windows.back());
		TextureShader* newTextureShader = new TextureShader();
		newTextureShader->texture.SetImagePath("data/img/opengltest.jpg");
		testShape->shader = newTextureShader;
		float glowingVecPoints[] = {
			0.5, 0.5, 0.0f,		1.0f, 0.0f, 0.0f,	1.0, 1.0f,
			0.5f, -0.5f, 0.0f,	0.0f, 1.0f, 0.0f,	1.0f, 0.0f,
			-0.5f, -0.5f, 0.0f,	0.0f, 0.0f, 1.0f,	0.0f, 0.0f,
			-0.5f, 0.5f, 0.0f,	1.0f, 1.0f, 0.0f,	0.0f, 1.0f

		};
		int vecSize = sizeof(glowingVecPoints) / sizeof(glowingVecPoints[0]);

		float indices[] = {
			0, 1, 3,
			1, 2, 3
		};
		int indicesSize = sizeof(indices) / sizeof(indices[0]);


		testShape->vertices.AddVertex(glowingVecPoints, vecSize);
		testShape->indices.AddVertex(indices, indicesSize);
		testShape->shader->vertexPath = "src/shaders/texture.vs";
		testShape->shader->fragmentPath = "src/shaders/texture.fs";
    	testShape->IInit();
		objects.push_back(testShape);


		Shape* testShape2 = new Shape(windows.back());
		testShape2->shader = new Shader;
		float glowingVecPoints2[] = {
			0.5, 0.5, 0.0f,
			-0.5f, 0.5f, 0.0f,
			0.0f, -0.5f, 0.0f,
		};
		int vecSize2 = sizeof(glowingVecPoints2) / sizeof(glowingVecPoints2[0]);
		testShape2->AddVertex(glowingVecPoints2, vecSize2);
		testShape2->shader->vertexPath = "src/shaders/RGB.vs";
		testShape2->shader->fragmentPath = "src/shaders/RGB.fs";
    	testShape2->IInit();
		objects.push_back(testShape2);
		*/

