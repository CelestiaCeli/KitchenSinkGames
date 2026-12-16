#pragma once
#ifndef __SINGLETON_H__
#define __SINGLETON_H__

class Singleton
{
	private:
		Singleton() {}
	protected:
		~Singleton() {}
	public:
		static Singleton& GetInstance();
};

#endif
