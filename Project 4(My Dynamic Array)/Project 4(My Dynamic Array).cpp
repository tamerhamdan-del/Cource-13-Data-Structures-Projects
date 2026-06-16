#include <iostream>
using namespace std;
#include "clsMyDynamicArray.h"
int main()
{

    clsDynamicArray<int>MyDynamicArray(5);

    MyDynamicArray.SetItem(0, 10);
    MyDynamicArray.SetItem(1, 20);
    MyDynamicArray.SetItem(2, 30);
    MyDynamicArray.SetItem(3, 40);
    MyDynamicArray.SetItem(4, 50);

    cout << "\nIs Empty? " << MyDynamicArray.IsEmpty();
    cout << "\nArray Size: " << MyDynamicArray.Size();

    cout << "\n\nArray Elements: \n";
    MyDynamicArray.PrintList();

    MyDynamicArray.InsertAtBeginning(400);
    cout << "\nArray After Inserting 400 At Beginning : \n";
    cout << "\nArray Size: " << MyDynamicArray.Size()<<endl;
    MyDynamicArray.PrintList();


    MyDynamicArray.InsertBefore(2, 500);
    cout << "\nArray After Inserting 500 Before Index 2 : \n";
    cout << "\nArray Size: " << MyDynamicArray.Size() << endl;
    MyDynamicArray.PrintList();



    MyDynamicArray.InsertAfter(2, 600);
    cout << "\nArray After Inserting 600 After Index 2 : \n";
    cout << "\nArray Size: " << MyDynamicArray.Size() << endl;
    MyDynamicArray.PrintList();



    MyDynamicArray.InsertAtEnd( 800);
    cout << "\nArray After Inserting 800 At End : \n";
    cout << "\nArray Size: " << MyDynamicArray.Size() << endl;
    MyDynamicArray.PrintList();

    

    system("pause>0");
    
}
