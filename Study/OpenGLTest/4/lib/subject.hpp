#pragma once
#ifndef __SUBJECT_H__
#define __SUBJECT_H__

#include "observer.hpp"
#include <forward_list>

class Subject
{
	public:
		void AddObserver(Observer* observer);
		void RemoveObserver(Observer* observer);
		void Notify();

	private:
		std::forward_list<Observer*> mObservers;
	

};

#endif
