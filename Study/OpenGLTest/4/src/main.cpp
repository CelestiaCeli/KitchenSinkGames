#include "../lib/renderchain.h"

int main()
{
	if (RenderChain::GetInstance().IInit())
	{
		try
		{
			while(RenderChain::GetInstance().WindowStatus())
			{
				if (RenderChain::GetInstance().GameplayLoop()) 
				{ 
					break;
				}
			}
		}
		catch(std::string error)
		{
			return 1;
		}
	}

	return 0;
}
