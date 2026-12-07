#include "../lib/renderchain.h"

bool RenderChain::IUpdate()
{
	//glfwPollEvents();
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
		//List of all classes in the game
		windows.push_back(new Window(800, 600));
		Shape* testShape = new Shape({ 
					  Vector3(-0.5, -0.5, 0.0f),
					  Vector3(0.5f, -0.5f, 0.0f),
					  Vector3(0.0f, 0.5f, 0.0f)
				}, windows.back());
		
		testShape->shader.vertexPath = "src/shaders/RGB.vs";
		testShape->shader.fragmentPath = "src/shaders/RGB.fs";
    	//testShape->IInit();

		Background* background = new Background(windows.back());
		background->IInit();

		//Managing Observers
	//	windows.back()->windowClosed.AddObserver(background);
		//windows.back()->windowClosed.AddObserver(testShape);

		//objects.push_back(testShape);
		objects.push_back(background);

		glfwSwapBuffers(windows.back()->GetWindow());
		return true;
	}
	catch(std::string error)
	{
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
