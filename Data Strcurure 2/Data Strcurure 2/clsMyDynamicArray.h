#pragma once
#include<iostream>
using namespace std;

template<class T>
class clsMyDynamicArray
{
protected:

	T* OriginaleArray = nullptr;
	T* TempArray = nullptr;
	short _Size = 0;
public:

	clsMyDynamicArray(short Size=0)
	{
		if (Size < 0)
			Size = 0;
		OriginaleArray = new T[Size];
		_Size = Size;
	}

	bool SetItem(short Index, T Value)
	{
		if (Index<0 || Index>_Size - 1)
			return false;
		OriginaleArray[Index] = Value;
		return true;
	}

	bool IsEmpty()
	{
		return _Size == 0;
	}
	short Size()
	{
		return _Size;
	}

	void PrintArray()
	{
		cout << "\nArray Elements Are: ";
		for (short i = 0; i < _Size; i++)
		{
			cout << OriginaleArray[i] << "  ";
		}
	}


	bool Resize(short NewSize)
	{
		if (NewSize < 0)
			return false;

		TempArray = new T[NewSize];

		if (NewSize < _Size)
			_Size = NewSize;

		for (short i = 0; i < _Size; i++)
		{
			TempArray[i] = OriginaleArray[i];
		}

		_Size = NewSize;

		delete[]OriginaleArray;
		OriginaleArray = TempArray;
		TempArray = nullptr;

		return true;

	}

	T GetIem(short Index)
	{
		if (Index<0 || Index>_Size - 1)
			return-99;
		return OriginaleArray[Index];
	}

	bool Reverse()
	{
		TempArray = new T[_Size];

		for (short i = 0; i < _Size; i++)
		{
			TempArray[i] = OriginaleArray[_Size - 1 - i];
		}
		OriginaleArray = TempArray;
		TempArray = nullptr;
		return true;
	}

	bool Clear()
	{
		_Size = 0;
		delete[]OriginaleArray;
		TempArray = new T[0];
		OriginaleArray = TempArray;
		return true;
	}

	/*bool DeleteItemAt(short Index)
	{
		if (Index<0 || Index>_Size - 1)
			return false;
		TempArray = new T[_Size - 1];

		short Counter = 0;
		for (short i = 0; i < _Size; i++)
		{
			if (i != Index)
			{
				TempArray[Counter] = OriginaleArray[i];
				Counter++;
			}
		}
		_Size = Counter;
		delete[]OriginaleArray;
		OriginaleArray = TempArray;
		TempArray = nullptr;
		return true;
	}*/

	bool DeleteItemAt(short Index)
	{
		if (Index<0 || Index>_Size - 1)
			return false;

		_Size--;
		TempArray = new T[_Size];
		for (short i = 0; i < Index; i++)
		{
			TempArray[i] = OriginaleArray[i];

		}

		for (short i = Index + 1; i < _Size + 1; i++)
		{
			TempArray[i-1] = OriginaleArray[i];
		}

		delete[]OriginaleArray;
		OriginaleArray = TempArray;
		TempArray = nullptr;
		return true;

	}

	bool DeleteFirstItem()
	{
		return DeleteItemAt(0);
	}
	bool DeleteLastItem()
	{
		return DeleteItemAt(_Size - 1);
	}

	short Find(T Item)
	{
		for (short i = 0; i < _Size; i++)
		{
			if (OriginaleArray[i] == Item)
				return i;
		}
		return-1;
	}

	bool DeleteItem(T Item)
	{
		return DeleteItemAt(Find(Item));
	}

	bool InsertAt(short Index,T Value)
	{
		if (Index<0 || Index>_Size)
			return false;
		_Size++;
		TempArray = new T[_Size];

		for (short i = 0; i < Index; i++)
		{
			TempArray[i] = OriginaleArray[i];
		}
		TempArray[Index] = Value;

		for (int i = Index + 1; i < _Size; i++)
		{
			TempArray[i] = OriginaleArray[i-1];
		}

		delete OriginaleArray;
		OriginaleArray = TempArray;
		TempArray = nullptr;
		return true;
	}

	bool InsertAtBeginning(T Value)
	{
		return InsertAt(0, Value);
	}

	bool InsertAtEnd(T Value)
	{
		return InsertAt(_Size, Value);
	}

	bool InsertAfter(short Index, T Value)
	{
		/*if (Index<0 || Index>_Size)
			return false;
		_Size++;
		TempArray = new T[_Size];

		for (short i = 0; i <= Index; i++)
		{
			TempArray [i] = OriginaleArray[i];
		}
		TempArray[Index + 1] = Value;

		for (short i = Index + 2; i < _Size; i++)
		{
			TempArray[i] = OriginaleArray[i-1];
		}
		delete[]OriginaleArray;
		OriginaleArray = TempArray;
		TempArray = nullptr;
		return true;*/

		if (Index < 0)
			return false;

		if (Index < _Size)
			return InsertAt(Index + 1, Value);
		if (Index >= _Size)
			return InsertAt(_Size, Value);


	}

	bool InsertBefore(short Index, T Value)
	{
		/*if (Index<0 || Index>_Size - 1)
			return false;

		_Size++;
		TempArray = new T[_Size];

		for (short i = 0; i < Index; i++)
		{
			TempArray[i] = OriginaleArray[i];
		}
		TempArray[Index] = Value;

		for (short i = Index + 1; i < _Size; i++)
		{
			TempArray[i] = OriginaleArray[i - 1];
		}
		delete[]OriginaleArray;
		OriginaleArray = TempArray;
		TempArray = nullptr;
		return true;*/


		if (Index < 1)
			return InsertAt(0, Value);
		
		if(Index<_Size)
			return InsertAt(Index - 1, Value);

		return false;
	}


	~clsMyDynamicArray()
	{
		delete[]OriginaleArray;
		OriginaleArray = nullptr;
	}
};

