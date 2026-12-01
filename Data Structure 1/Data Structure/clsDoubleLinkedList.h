#pragma once
#include<iostream>
using namespace std;

template<class T>
class clsDoubleLinkedList
{
public:

	class Node
	{
	public:
		T Value=0;
		Node* Next = nullptr;
		Node* Prev = nullptr;
	};

private:
	Node* Head=nullptr;

	Node* _GetLastNode()
	{
		if (Head == nullptr)
			return Head;
		Node* LastNode = Head;

		while (LastNode->Next != nullptr)
		{
			LastNode = LastNode->Next;
		}
		return LastNode;
	}

	short _Size = 0;


public:
	

	// Printting 
	void PrintList()
	{
		cout << "\nThe List contains: ";
		Node* Temp = Head;
		while (Temp != nullptr)
		{
			cout << Temp->Value<<"   ";
			Temp = Temp->Next;
		}
		delete Temp;// I forget to do that haha:)
		/*haha a note on the note here Temp is a local pointer of type node so it will get deleted without the need
		to add delete Temp:)*/
	}

	static void PrintNodeDetailes(Node* N)
	{
		if (N == nullptr)
		{
			cout << "\nThe Node Does Not Exist :("; return;
		}
		if (N->Prev == nullptr)
			cout << "\nNULL <--> ";
		else
			cout<<"\n" << N->Prev->Value << " <--> ";

		cout << N->Value;

		if (N->Next == nullptr)
			cout << " <--> NULL";
		else
			cout<<" <--> "  << N->Next->Value;


	}

	void PrintListDetail()
	{
		if (Head == nullptr)
			cout << "\nThe List Is Empty :(";
		else
		{
			cout << "\nThe List contains: ";
			Node* Temp=Head;
			while (Temp != nullptr)
			{
				PrintNodeDetailes(Temp);
				Temp = Temp->Next;
			}
		}
	}

	void InsertAtBeginning(T Value)
	{
		Node* NewNode = new Node();
		NewNode->Value = Value;
		NewNode->Prev = nullptr;
		NewNode->Next = Head;

		if (Head != nullptr)
		{
			Head->Prev = NewNode;
		}
		Head = NewNode;
		_Size++;
	}

	void InsertAfter(Node* N, T Value)
	{
		if (Head == nullptr|| N==nullptr)
			return;
		Node* NewNode = new Node();
		NewNode->Value = Value;
		NewNode->Prev = N;
		NewNode->Next = N->Next;
		if (N->Next != nullptr)
			N->Next->Prev = NewNode;
		N->Next = NewNode;
		_Size++;

		
	}

	void InsertAtEnd(T Value)
	{
		Node* NewNode = new Node();
		NewNode->Value = Value;
		NewNode->Next = nullptr;
		if (Head == nullptr)
		{
			NewNode->Prev = nullptr;
			Head = NewNode;
			_Size++;
			return;
		}
		Node* LastNode = _GetLastNode();
		NewNode->Prev = LastNode;
		LastNode->Next = NewNode;
		_Size++;
	}


	 Node* Find(T Value)
	{
		 Node* Temp = Head;
		while (Temp != nullptr)
		{
			if (Temp->Value == Value)
				return Temp;
			Temp = Temp->Next;

		}
		return Temp;
	}


	 void DeleteNode(Node*NodeToDelete)
	 {
		 if (Head == nullptr || NodeToDelete == nullptr)
			 return;

		 if (Head == NodeToDelete)
		 {
			 Head = Head->Next;
		 }
		 
		 if (NodeToDelete->Prev != nullptr)
		 {
			 NodeToDelete->Prev->Next = NodeToDelete->Next;
		 }
		 
		 if (NodeToDelete->Next != nullptr)//if Last element
			 NodeToDelete->Next->Prev = NodeToDelete->Prev;

		 delete NodeToDelete;
		 _Size--;
	 }

	 void DeleteFirstNode()
	 {
		 if (Head == nullptr)
			 return;
		 Node* Temp = Head;
		 Head = Head->Next;
		 if (Head!= nullptr)
			Head->Prev = nullptr;
		 delete Temp;
		 _Size--;
	 }

	 void DeleteLastNode()
	 {
		 if (Head == nullptr)
			 return;

		 if (Head->Next == nullptr)
		 {
			 Node* Temp = Head;
			 Head = Head->Next;
			 delete Temp;
			 return;
		 }

		 Node* LastNode = _GetLastNode();
		 if(LastNode->Prev!=nullptr)
			LastNode->Prev->Next = nullptr;
		 delete LastNode;
		 _Size--;
	 }

	 short Size()
	 {
		 return _Size;
	 }


	 bool IsEmpty()
	 {
		 return _Size == 0 ? true : false;
	 }


	 void Clear()
	 {
		 while (Head != nullptr)
			 DeleteFirstNode();
		 _Size = 0;

		/*To Aviod Overhead
		while(Head!=nullptr)
		 {
			 Node*Temp=Head;
			Head=Head->Next;
			 delete Temp;
		 }
		_Size=0;
		*/
	 }

	 void Reverse()
	 {
		 Node* Current = Head;
		 Node* Temp = nullptr;

		 while (Current!= nullptr)
		 {
			 Temp = Current->Prev;
			 Current->Prev = Current->Next;
			 Current->Next = Temp;

			 Current = Current->Prev;
		 }
		 if (Temp != nullptr)
			 Head = Temp->Prev;
	 }

	 Node* GetNode(short Index)
	 {
		 if (Head == nullptr)return nullptr;
		 if(Index>_Size-1||Index<0)return nullptr;

		 Node* Current = Head;

		 while (Current != nullptr && Index > -1)
		 {
			 if (Index == 0)
				 return Current;
			 Current = Current->Next;
			 Index--;
		 }
		 return nullptr;
	 }

	 T GetItem(short Index)
	 {
		 Node* N = GetNode(Index);
		 if (N != nullptr)
			 return N->Value;
		 return NULL;
	 }


	 bool UpdateItemByIndex(short Index, T NewValue)
	 {
		 Node* FoundNode = GetNode(Index);
		 if (FoundNode != nullptr)
		 {	 FoundNode->Value = NewValue;
			return true;
		 }
		 else
			 return false;
	 }

	 bool InsertAfter(short Index, T NewValue)
	 {
		 Node* FoundNode = GetNode(Index);
		 if (FoundNode != nullptr)
		 {
			 InsertAfter(FoundNode, NewValue);
			 return true;
		 }
		 else
			 return false;

	 }

	 ~clsDoubleLinkedList()
	 {
		 while (Head != nullptr)
			 DeleteFirstNode();
		 _Size = 0;
	 }

	

};

