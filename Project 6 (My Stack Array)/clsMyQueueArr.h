#pragma once
#include"clsMyDynamicArray.h"

template <class T>
class clsMyQueueArr {

protected:

	clsDynamicArray<T> _DynamicArray;
public:

	void Push(T Item) {
		_DynamicArray.InsertAtEnd(Item);
	}

	void Pop() {
		_DynamicArray.DeleteFirstItem();

	}

	int Size() {
		return _DynamicArray.Size();
	}

	T front() {
		return _DynamicArray.GetItem(0);
	}

	T back() {
		return _DynamicArray.GetItem(_DynamicArray.Size() - 1);
	}

	bool IsEmpty() {
		return _DynamicArray.IsEmpty();
	}


	// Extension #1
	T GetItem(int Index) {
		return _DynamicArray.GetItem(Index);
	}

	// Extension #2
	void Reverse() {
		_DynamicArray.Reverse();

	}

	// Extension #3
	void UpdateItem(int Index, T Value) {
		_DynamicArray.SetItem(Index, Value);
	}

	// Extension #4
	void InsertAfter(int Index, T Value) {
		_DynamicArray.InsertAfter(Index, Value);
	}

	// Extension #5
	void InsertAtFront(T Value) {
		_DynamicArray.InsertAtBeginning(Value);
	}


	// Extension #6
	void InsertAtBack(T Value) {
		_DynamicArray.InsertAtEnd(Value);
	}

	// Extension #7
	void Clear() {
		_DynamicArray.Clear();
	}


	void Print() {
		_DynamicArray.PrintList();
	}

};