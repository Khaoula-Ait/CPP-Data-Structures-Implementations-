#include <iostream>
#include"clsDoubleLinkedList.h"
#include"clsMyQueue.h"
#include"clsMyDynamicArray.h"
#include<stack>
using namespace std;

int main()
{

	//Liked List
	/*clsDoubleLinkedList<int>List;
	List.InsertAtBeginning(5);
	List.InsertAtBeginning(4);
	List.InsertAtBeginning(3);
	List.InsertAtBeginning(2);
	List.InsertAtBeginning(1);

	cout << "\nThe Size Of The List Is : " << List.Size();

	List.PrintList();
	List.PrintListDetail();
	
	
	clsDoubleLinkedList<int>::Node* F = List.Find(3);
	List.PrintNodeDetailes(F);
	if (F != nullptr)
		cout << "\n3 Exist in The List ";
	else
		cout << "\n3 Does Not Exist in The List ";


	List.InsertAfter(F, 99);
	cout << "\n\nList after Inserting 99 after 3:\n";
	cout << "\nThe Size Of The List Is : " << List.Size();
	List.PrintList();


	List.InsertAtEnd(100);
	cout << "\n\nList after Inserting 100 at the end:\n";
	cout << "\nThe Size Of The List Is : " << List.Size();
	List.PrintList();


	List.DeleteNode(F);
	cout << "\n\nList after Deleting  3:\n";
	cout << "\nThe Size Of The List Is : " << List.Size();
	List.PrintList();

	List.DeleteFirstNode();
	cout << "\n\nList after Deleting  First Node:\n";
	cout << "\nThe Size Of The List Is : " << List.Size();
	List.PrintList();


	List.DeleteLastNode();
	cout << "\n\nList after Deleting  Last Node:\n";
	cout << "\nThe Size Of The List Is : " << List.Size();
	List.PrintList();


	List.Reverse();
	cout << "\n\nList after reversing:\n";
	List.PrintList();

	F = List.GetNode(2);
	clsDoubleLinkedList<int>::PrintNodeDetailes(F);
	cout << "\nThe value is " << List.GetItem(9);*/

	// My Queue;
	
	//clsMyQueue<int> MyQueue;
	//MyQueue.Push(1);
	//MyQueue.Push(2);
	//MyQueue.Push(3);
	//MyQueue.Push(4);
	//MyQueue.Push(5);
	//MyQueue.Print();
	//cout<<"\nThe Size Of The Queue Is : "<<MyQueue.Size();
	//cout << "\nThe First Element In The Queue is : " << MyQueue.Front();
	//cout << "\nThe Last Element In The Queue is : " << MyQueue.Back();
	//MyQueue.Pop();
	//MyQueue.Print();

	// Dynamic Array

	clsMyDynamicArray<int>Arr(5);

	Arr.SetItem(0, 10);
	Arr.SetItem(1, 20);
	Arr.SetItem(2, 30);
	Arr.SetItem(3, 40);
	Arr.SetItem(4, 50);
	cout << "\nArray Items is:  ";
	Arr.PrintArray();


	Arr.Resize(2);
	cout << "\nArray Items is:  ";
	Arr.PrintArray();


	Arr.Resize(10);
	cout << "\nArray Items is:  ";
	Arr.PrintArray();


	cout << "\nsecond item: " << Arr.GetItem(1);

	Arr.Reverse();
	cout << "\nArray Items is:  ";
	Arr.PrintArray();

	/*Arr.Clear();
	cout << "\nArray Items is:  ";
	Arr.PrintArray();*/
	Arr.DeleteItemAtIndex(8);
	cout << "\nArray Items is:  ";
	Arr.PrintArray(); 


}