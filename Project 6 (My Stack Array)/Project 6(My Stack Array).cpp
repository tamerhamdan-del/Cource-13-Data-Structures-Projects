#include <iostream>
using namespace std;
#include "clsMyStackArr.h"
int main()
{
    clsMyStackArr<int>MyStack;
    
	MyStack.Push(10);
	MyStack.Push(20);
	MyStack.Push(30);
	MyStack.Push(40);
	MyStack.Push(50);

	cout << "\nStack: \n";
	MyStack.Print();

	cout << "\nStack Size : " << MyStack.Size();
	cout << "\nStack Top : " << MyStack.Top();
	cout << "\nStack Bottom : " << MyStack.Bottom();

	MyStack.Pop();

	cout << "\n\nStack After Pop(): \n";
	MyStack.Print();


	//Extension #1
	cout << "\n\nItem(2) : " << MyStack.GetItem(2);


	//Extension #2
	MyStack.Reverse();
	cout << "\n\nStack After Reverse(): \n";
	MyStack.Print();


	//Extension #3
	MyStack.UpdateItem(2, 600);
	cout << "\n\nSatck After Updating Item(2) to 600 : \n";
	MyStack.Print();


	//Extension #4
	MyStack.InsertAfter(2, 800);
	cout << "\n\nStack After Insrting 800 After Item(2) : \n";
	MyStack.Print();


	//Extension #5
	MyStack.InsertAtFront(1000);
	cout << "\n\nSatck After Insrting 1000 At Top : \n";
	MyStack.Print();


	//Extension #6
	MyStack.InsertAtBack(2000);
	cout << "\n\nStack After Insrting 2000 At Bottom : \n";
	MyStack.Print();

	//Extension #7
	MyStack.Clear();
	cout << "\n\nStack After Clear() : \n";
	MyStack.Print();
}
