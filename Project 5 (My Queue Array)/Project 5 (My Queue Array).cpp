
#include <iostream>
using namespace std;
#include "clsMyQueueArr.h"
int main()
{
	clsMyQueueArr<int> MyQueue;

	MyQueue.Push(10);
	MyQueue.Push(20);
	MyQueue.Push(30);
	MyQueue.Push(40);
	MyQueue.Push(50);

	cout << "\nQueue: \n";
	MyQueue.Print();

	cout << "\nQueue Size : " << MyQueue.Size();
	cout << "\nQueue Front : " << MyQueue.front();
	cout << "\nQueue back : " << MyQueue.back();

	MyQueue.Pop();

	cout << "\n\nQueue After Pop(): \n";
	MyQueue.Print();


	//Extension #1
	cout << "\n\nItem(2) : " << MyQueue.GetItem(2);


	//Extension #2
	MyQueue.Reverse();
	cout << "\n\nQueue After Reverse(): \n";
	MyQueue.Print();


	//Extension #3
	MyQueue.UpdateItem(2, 600);
	cout << "\n\nQueue After Updating Item(2) to 600 : \n";
	MyQueue.Print();


	//Extension #4
	MyQueue.InsertAfter(2, 800);
	cout << "\n\nQueue After Insrting 800 After Item(2) : \n";
	MyQueue.Print();


	//Extension #5
	MyQueue.InsertAtFront(1000);
	cout << "\n\nQueue After Insrting 1000 At front : \n";
	MyQueue.Print();


	//Extension #6
	MyQueue.InsertAtBack(2000);
	cout << "\n\nQueue After Insrting 2000 At back : \n";
	MyQueue.Print();

	//Extension #7
	MyQueue.Clear();
	cout << "\n\nQueue After Clear() : \n";
	MyQueue.Print();
}
