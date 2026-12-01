#pragma once
#include<iostream>
#include"clsMyQueue.h"
using namespace std;

//
//template<class T>
//class clsMyStack
//{
//protected:
//
//	clsDoubleLinkedList<T> _MyList;
//public:
//
//	void Push(T Value)
//	{
//		_MyList.InsertAtBeginning(Value);
//	}
//	void Print()
//	{
//		_MyList.PrintList();
//	}
//	short Size()
//	{
//		return _MyList.Size();
//	}
//	T Top()
//	{
//		return _MyList.GetItem(0);
//	}
//	T Bottom()
//	{
//		return _MyList.GetItem(Size() - 1);
//	}
//	void Pop()
//	{
//		_MyList.DeleteFirstNode();
//	}
//	void Reverse()
//	{
//		_MyList.Reverse();
//	}
//	bool UpdateItem(short Index,T Value)
//	{
//		return _MyList.UpdateItemByIndex(Index, Value);
//	}
//	bool InsertAfter(short Index, T Value)
//	{
//		return _MyList.InsertAfter(Index, Value);
//	}
//	void InsertAtFront(T Value)
//	{
//		_MyList.InsertAtBeginning(Value);
//	}
//	void InsertAtBack(T Value)
//	{
//		_MyList.InsertAtEnd(Value);
//	}
//	void Clear()
//	{
//		_MyList.Clear();
//	}
//};


// Better
template<class T>
class clsMyStack:public clsMyQueue
{

public:

	void Push(T Value)
	{
		clsMyQueue<T>::_MyList.InsertAtBeginning(Value);
	}

	T Top()
	{
		return clsMyQueue<T>::Front();
	}

	T Bottom()
	{
		return clsMyQueue<T>::Back();
	}
};

