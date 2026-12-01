#pragma once
#include<iostream>
#include"clsDoubleLinkedList.h"
using namespace std;

template<class T>
class clsMyQueue:protected clsDoubleLinkedList<T>
{

protected:
	clsDoubleLinkedList<T>_MyList;
public:

	void Push(T Value)
	{
		_MyList.InsertAtEnd(Value);
	}

	void Print()
	{
		_MyList.PrintList();
	}
	short Size()
	{
		return _MyList.Size();
	}
	
	T Front()
	{
		return _MyList.GetItem(0);
	}

	T Back()
	{
		return _MyList.GetItem(_MyList.Size()-1);
	}

	void Pop()
	{
		_MyList.DeleteFirstNode();
	}

	T GetItem(short Index)
	{
		return _MyList.GetItem(Index);
	}

	void Reverse()
	{
		_MyList.Reverse();
	}

	bool UpdateItem(short Index, T NewValue)
	{
		return _MyList.UpdateItemByIndex(Index, NewValue);
	}

	bool InsertAfter(short Index, T Value)
	{
		return _MyList.InsertAfter(Index, Value);
	}

	void InsertAtFront(T Value)
	{
		_MyList.InsertAtBeginning(Value);
	}

	void InsertAtBack(T Value)
	{
		_MyList.InsertAtEnd(Value);
	}

	void Clear()
	{
		_MyList.Clear();
	}


};

