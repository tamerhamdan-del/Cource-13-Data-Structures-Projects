#pragma once
#include "clsMyQueueArr.h"

template <class T>
class clsMyStackArr : public clsMyQueueArr<T> {

public:

	void Push(T Item) {  // Override Principle
		clsMyQueueArr<T>::_DynamicArray.InsertAtBeginning(Item);

	}


	T Top() {
		return clsMyQueueArr<T>::front();

	}

	T Bottom() {
		return clsMyQueueArr<T>::back();
	}


};