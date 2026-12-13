#include "../lib/renderchain.h"

bool RenderChain::IUpdate()
{
	//Window logic
	for(int i = 0; i < windows.size(); i++)
	{
		if (!windows[i]->IUpdate()) { return false; }
	}


	for(int i = 0; i < objects.size(); i++)
	{
		objects[i]->IUpdate();
	}
	return true;
}

bool RenderChain::IRender()
{
	for(int i = 0; i < objects.size(); i++)
	{
		objects[i]->IRender();
	}
	//Render Window !! MUST BE LAST.
	for(int i = 0; i < windows.size(); i++)
	{
		if (!windows[i]->IRender()) { return false; }
	}
	return true;
}


bool RenderChain::AddToRenderChain(Object* newObject)
{
	try
	{
		objects.push_back(newObject);
		return true;
	}
	catch(std::string error)
	{
		return false;
	}
}

bool RenderChain::IInit()
{
	try
	{

		windows.push_back(new Window(800, 600));

		Background* background = new Background(windows.back());
		background->IInit();
		objects.push_back(background);

		//List of all classes in the game
		Shape* testShape = new Shape(windows.back());
		testShape->shader = new TextureShader();
		testShape->shader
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


/*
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

		glfwSwapBuffers(windows.back()->GetWindow());
		return true;
	}
	catch(std::string error)
	{
		Logger::GetInstance().Log(LogType::ERROR, LogContent::ERROR_RENDERCHAIN_INIT_FAILED);
		return false;
	}
}

bool RenderChain::RemoveFromRenderChain(Object* newObject)
{
	try
	{
		for(int i = 0; i < objects.size(); i++)
		{
			if (objects[i] == newObject)
			{
				objects.erase(objects.begin() + i);
				return true;
			}
		}
		return false;
	}
	catch(std::string error)
	{
		return false;
	}
}

bool RenderChain::WindowStatus()
{
	for (int i = 0; i < windows.size(); i++) {
		if (glfwWindowShouldClose(windows[i]->GetWindow()))
			windows.erase(windows.begin() + i);
	}
	if (windows.size() == 0)
		//Close program, no windows are active.
		return false;
	else
		return true;

}

bool RenderChain::AddViewport(Window* newWindow)
{
	try
	{
		windows.push_back(newWindow);
		return true;
	}
	catch(std::string error)
	{
		return false;
	}
}

bool  RenderChain::RemoveViewport(Window* newWindow)
{
	try
	{
		return true;
	}
	catch(std::string error)
	{
		return false;
	}
}

bool RenderChain::GameplayLoop()
{
	//Logic
	if (!IUpdate()) { return false; }
	//Render Objects
	if (!IRender()) { return false; }

	return true;
}
