#pragma once
#ifndef __SUBJECT_H__
#define __SUBJECT_H__

#include "observer.h"
#include <string>
#include "../lib/log.h"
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
