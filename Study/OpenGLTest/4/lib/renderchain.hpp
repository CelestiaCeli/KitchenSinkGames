#pragma once
#include <memory>
#ifndef __RENDERCHAIN_H__
#define __RENDERCHAIN_H__

#include "windowCollection.hpp"
#include "object.hpp"

class RenderChain : public Object
{
	protected:
		bool IInit() override;
	public:
		std::shared_ptr<WindowCollection> windowCollection = std::make_unique<WindowCollection>();
		RenderChain() {}
		~RenderChain() {}
};

#endif
