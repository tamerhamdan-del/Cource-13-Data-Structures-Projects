#pragma once
#include "clsMyQueue.h"

template <class T>
class clsMyStack :public clsMyQueue<T>{

public:

	void Push(T Item) {  // Override Principle
		clsMyQueue<T>::MyDblLinkedList.InsertAtBeginning(Item);

	        
	}


	T Top() {
		return clsMyQueue<T>::front();

	}

	T Bottom() {
		return clsMyQueue<T>::back();
	}


};