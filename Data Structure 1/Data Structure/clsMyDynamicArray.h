#pragma once
#include<iostream>
using namespace std;

template<class T>
class clsMyDynamicArray
{

protected:
	short _Size = 0;
	T* OriginalArray = nullptr;
  

public:

	clsMyDynamicArray(short Size)
	{
		if (Size < 0)
			Size = 0;
		OriginalArray = new T[Size];

		_Size = Size;
	}

	bool SetItem(short Index,T Value)
	{
		if (Index < 0 || Index>_Size - 1)
			return false;
		OriginalArray[Index] = Value;
		return true;
	}

	void PrintArray()
	{
		for (short i = 0; i < _Size; i++)
		{
			cout << "\nArr [" << i + 1 << "]: " << OriginalArray[i];
		}
	}

	short Size()
	{
		return _Size;
	}
	bool IsEmpty()
	{
		return (_Size == 0);
	}

	void Resize(short NewSize)
	{
		if (NewSize < 0)
			NewSize = 0;

		if (NewSize < _Size)
			_Size = NewSize;

		T* TempArray = new T[NewSize];
		for (short i = 0; i < _Size; i++)
		{
			TempArray[i] = OriginalArray[i];
		}
		delete[]OriginalArray;
		OriginalArray = TempArray;
		_Size = NewSize;
	}

	T GetItem(short Index)
	{
		return OriginalArray[Index];
	}

	void Reverse()
	{
		T* TempArray = new T[_Size];

		for (short i = 0; i < _Size; i++)
		{
			TempArray[i] = OriginalArray[_Size - i - 1];
		}

		delete[] OriginalArray;
		OriginalArray = TempArray;
	}

	void Clear()
	{
		delete[]OriginalArray;
		OriginalArray = nullptr;
		_Size = 0;
	}


	bool DeleteItemAtIndex(short Index)
	{
		if (Index > _Size - 1 || Index < 0)
			return false;
		T* TempArr = new T[_Size-1];
		for (short i = 0; i < _Size; i++)
		{
			if (i != Index)
				TempArr[i] = OriginalArray[i];
		}
		_Size -= 1;
		delete OriginalArray;
		OriginalArray = TempArr;
		//delete[]TempArr;
	}

	~clsMyDynamicArray()
	{
		delete [] OriginalArray;
	}
};

