#pragma once
#include<iostream>
#include"clsMyStack.h"
using namespace std;

class clsMyString
{
private:
	string _Value="";

	clsMyStack<string> stkUnDo;
	clsMyStack<string>stkReDo;

public:

	string GetValue()
	{
		return _Value;
	}
	void SetValue(string Value)
	{
		stkUnDo.Push(_Value);
		_Value = Value;
	}
	__declspec(property(get = GetValue, put = SetValue))string Value;

	void Undo()
	{
		if (stkUnDo.Size() > 0)
		{
			stkReDo.Push(_Value);
			_Value = stkUnDo.Top();
			stkUnDo.Pop();
		}
	}

	void Redo()
	{
		if (stkReDo.Size() > 0)
		{
			stkUnDo.Push(_Value);
			_Value = stkReDo.Top();
			stkReDo.Pop();
		}
		
	}


};

