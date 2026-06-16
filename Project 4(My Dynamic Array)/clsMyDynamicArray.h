#pragma once

template <class T>
class clsDynamicArray {

protected:

	int _Size ;
	T* tmpDynamicArray;

public:
	T* DynamicArray;
	

	clsDynamicArray(int Size=0) {
		if (Size < 0)
			Size = 0;

		_Size = Size;
		DynamicArray = new T[_Size];
	
	}

	~clsDynamicArray() {
		delete[] DynamicArray;
	}


	bool SetItem(int Index, T Item) {
		if (Index < 0 || Index >= _Size)
			return false;

		DynamicArray[Index] = Item;
		return true;
	}

	bool IsEmpty() {
		return _Size == 0;
	}

	int Size() {
		return _Size;
	}

	void PrintList() {
		for (int i = 0;i < _Size;i++) {
			cout << DynamicArray[i] << " ";
		}
	}

	//Extension #1

	void Resize(int newSize) {
		if (newSize < 0)
			newSize=0;

		tmpDynamicArray = new T[newSize];

		//limit the Original Size To New Size if it is Less.
		if (newSize < _Size)
			_Size = newSize;

		//Copy All data From Original Array Until The Size
		for (int i = 0;i < _Size;i++) {
			tmpDynamicArray[i] = DynamicArray[i];
		}

		_Size = newSize;
		delete[] DynamicArray;
		DynamicArray = tmpDynamicArray;
	}

	//Extension #2
    
	T GetItem(int Index) {
		if (Index < 0 || Index >= _Size)
			return T();

		return DynamicArray[Index];
	}


	//Extension #3
	void Reverse() {
		int Counter = 0;
		tmpDynamicArray = new T[_Size];
		for (int i = _Size - 1;i >= 0;i--) {
			tmpDynamicArray[Counter] = DynamicArray[i];
			Counter++;
			
		}

		delete[] DynamicArray;
		DynamicArray = tmpDynamicArray;

	}


	//Extension #4
	void Clear() {
		_Size = 0;
		tmpDynamicArray = new T[0];
		delete[] DynamicArray;
		DynamicArray = tmpDynamicArray;
	
	}


	//Extension #5
	bool DeleteItemAt(int Index) {
		if (Index < 0 || Index >= _Size)
			return false;

		

		tmpDynamicArray = new T[_Size-1];
		
		//Copy All Before Index
		for (int i = 0;i < Index;i++) {
				tmpDynamicArray[i] = DynamicArray[i];
			
		}

		//Copy All After Index
		for (int i = Index+1;i < _Size;i++) {
			tmpDynamicArray[i-1] = DynamicArray[i];

		}

		delete[]DynamicArray;
		DynamicArray = tmpDynamicArray;
		_Size--;
		return true;
	}

	//Extension #6
	void DeleteFirstItem() {
		
			DeleteItemAt(0);
		
	}

	//Extension #7
	void DeleteLastItem() {
	
			DeleteItemAt(_Size-1);

	}


	//Extension #8
	int Find(T Value) {
		for (int i = 0;i < _Size;i++) {
			if (DynamicArray[i] == Value) {
				return i;
			}

		}

		return -1;  // Value Not Found 
	}


	//Extension #9
	bool DeleteItem(T Value) {
		int Index = Find(Value);
		if (Index == -1) {
			return false;
		}

		DeleteItemAt(Index);
		return true;
	}


	//Extension #10
	bool InsertAt(int Index,T Value) {
		if (Index < 0 || Index > _Size)
			return false;



		tmpDynamicArray = new T[_Size + 1];

		//Copy All Before Index
		for (int i = 0;i < Index;i++) {
			tmpDynamicArray[i] = DynamicArray[i];

		}

		tmpDynamicArray[Index] = Value;

		//Copy All After Index
		for (int i = Index ;i < _Size;i++) {
			tmpDynamicArray[i+1] = DynamicArray[i];

		}

		delete[]DynamicArray;
		DynamicArray = tmpDynamicArray;
		_Size++;
		return true;
	}


	//Extension #11
	bool InsertAtBeginning(T Value) {
		return InsertAt(0, Value);
		
	}


	//Extension #12
	bool InsertBefore(int Index,T Value) {
		if (Index < 1) {
			return InsertAt(0, Value);
		}

		else {
			return InsertAt(Index - 1, Value);
		}
	}


	//Extension #13
	bool InsertAfter(int Index,T Value) {
		if (Index >= _Size) {
			return InsertAt(_Size, Value);
		}

		else {
			return InsertAt(Index + 1, Value);
		}
	}


	//Extension #14
	bool InsertAtEnd(T Value) {
		return InsertAt(_Size, Value);
	}



};