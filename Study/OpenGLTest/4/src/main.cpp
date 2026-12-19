#include "../lib/renderchain.hpp"
#include "../lib/log.hpp"

int main()
{
	
	RenderChain* mainLoop = new RenderChain();
	if (mainLoop->IInit())
	{
		try
		{
			while(mainLoop->windowCollection->WindowStatus())
			{
				mainLoop->Loop();
			}
		}
		catch(std::string error)
		{
			Logger::GetInstance().Log(LogType::ERROR, LogContent::ERROR_RENDER_CHAIN);
			return 1;
		}
	}

	return 0;
}
