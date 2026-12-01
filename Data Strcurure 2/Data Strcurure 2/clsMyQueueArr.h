#pragma once
#include<iostream>
#include"clsMyDynamicArray.h"
using namespace std;

template<class T>
class clsMyQueueArr
{

protected:
	clsMyDynamicArray<T> _MyArr;

public:

	void Push(T Value)
	{
	//	_MyArr.InsertAt(_MyArr.Size(), Value);
		_MyArr.InsertAtEnd(Value);
	}

	void Print()
	{
		_MyArr.PrintArray();
	}

	short Size()
	{
		return _MyArr.Size();
	}

	T Front()
	{
		return _MyArr.GetIem(0);
	}

	T Back()
	{
		return _MyArr.GetIem(Size()-1);
	}
	void Pop()
	{
		_MyArr.DeleteFirstItem();
	}
	bool Reverse()
	{
		return _MyArr.Reverse();
	}
	bool InsertAtFront(T Value)
	{
		return _MyArr.InsertAtBeginning(Value);
	}
	bool InsertAtBack(T Value)
	{
		return _MyArr.InsertAtEnd(Value);
	}

	void Clear()
	{
		_MyArr.Clear();
	}

};

