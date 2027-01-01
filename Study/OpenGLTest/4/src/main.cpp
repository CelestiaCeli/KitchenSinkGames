#include "../lib/renderchain.hpp"

int main()
{
	std::unique_ptr<RenderChain> mainLoop = std::make_unique<RenderChain>();

	do
	{
		mainLoop->Loop();
	}
	while(mainLoop->windowCollection->WindowStatus());

	return 0;
}
