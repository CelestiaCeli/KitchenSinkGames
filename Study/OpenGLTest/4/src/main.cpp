#include "../lib/renderchain.h"

int main()
{
	if (RenderChain::GetInstance().IInit())
	{
		try
		{
			while(RenderChain::GetInstance().WindowStatus())
			{
				RenderChain::GetInstance().GameplayLoop();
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
