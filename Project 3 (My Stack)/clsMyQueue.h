
#include "clsDblLinkedList.h"

template <class T>
class clsMyQueue {

protected:
	clsDblLinkedList <T> MyDblLinkedList;

public:

	void Push(T Item) {
		MyDblLinkedList.InsertAtEnd(Item);
	}

	void Pop() {
		MyDblLinkedList.DeleteFirstNode();

	}

	int Size() {
		return MyDblLinkedList.Size();
	}

	T front() {
		return MyDblLinkedList.GetItem(0);
	}

	T back() {
		return MyDblLinkedList.GetItem(MyDblLinkedList.Size() - 1);
	}

	bool IsEmpty() {
		return MyDblLinkedList.IsEmpty();
	}


	// Extension #1
	T GetItem(int Index) {
		return MyDblLinkedList.GetItem(Index);
	}

	// Extension #2
	void Reverse() {
		MyDblLinkedList.Reverse();

	}

	// Extension #3
	void UpdateItem(int Index, T Value) {
		MyDblLinkedList.UpdateItem(Index, Value);
	}

	// Extension #4
	void InsertAfter(int Index, T Value) {
		MyDblLinkedList.InsertAfter(Index, Value);
	}

	// Extension #5
	void InsertAtFront(T Value) {
		MyDblLinkedList.InsertAtBeginning(Value);
	}


	// Extension #6
	void InsertAtBack(T Value) {
		MyDblLinkedList.InsertAtEnd(Value);
	}

	// Extension #7
	void Clear() {
		MyDblLinkedList.Clear();
	}


	void Print() {
		MyDblLinkedList.PrintList();
	}




};