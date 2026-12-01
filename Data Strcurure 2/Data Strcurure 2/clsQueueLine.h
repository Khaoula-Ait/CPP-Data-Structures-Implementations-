#pragma once
#include<iostream>
#include<queue>
#include<vector>
#include"clsDate.h"
using namespace std;


class clsQueueLine
{
private:

	struct stTicket
	{
		short _ClientOrder = 0;
		clsDate _Date;
		short _NumberOfClientsBefore=0;
	};

	string _Prefix = "";
	short _TimePerClient = 0;


	static short _NumberOfTotalClients,_NumberOfServedClients,_NumberOfWaitingClients;

	queue<stTicket>_QueueLine;

	queue<stTicket> ReverseQueueLine(queue<stTicket>QueueLine)
	{
		vector<stTicket>vTickets;
		queue<stTicket>ReversedQueueLine;
		while (!QueueLine.empty())
		{
			vTickets.push_back(QueueLine.front());
			QueueLine.pop();
		}
		for (short i=vTickets.size()-1;i>=0;i--)
		{
			ReversedQueueLine.push(vTickets.at(i));
		}
		return ReversedQueueLine;
	}


protected:

	void _PrintTicketInfo(stTicket Ticket)
	{
		cout << "\n\t\t______________________________________\n";
		cout << "\n\t\t\t\t" << _Prefix << Ticket._ClientOrder;
		cout << "\n\t\t\tDate: " << clsDate::GetStringDate(Ticket._Date,true);
		cout << "\n\t\t\tWating Clients: " << Ticket._NumberOfClientsBefore;
		cout << "\n\t\t\tServe Time In: ";
		cout <<"\n\t\t\t\t" << Ticket._NumberOfClientsBefore * _TimePerClient<<" Minutes";
		cout << "\n\t\t______________________________________\n";
	}

	queue<stTicket> UpadateQueueAfterServingClient(queue<stTicket> QueueLine)
	{
		vector<stTicket>vTickets;
		queue<stTicket>UpdatedQueueLine;
		while (!QueueLine.empty())
		{
			QueueLine.front()._NumberOfClientsBefore--;
			vTickets.push_back(QueueLine.front());
			QueueLine.pop();
		}
		for (short i = vTickets.size() - 1; i >= 0; i--)
		{
			UpdatedQueueLine.push(vTickets.at(i));
		}
		UpdatedQueueLine = ReverseQueueLine(UpdatedQueueLine);
		return UpdatedQueueLine;
	}

public:

	clsQueueLine(string Prefix, short TimePerClient)
	{
		_Prefix = Prefix;
		_TimePerClient = TimePerClient;
	}

	void IssueTicket()
	{
		stTicket Ticket;
		Ticket._NumberOfClientsBefore = _NumberOfTotalClients;
		Ticket._ClientOrder = ++_NumberOfTotalClients;
		Ticket._Date = clsDate(true);
		_NumberOfWaitingClients = _NumberOfTotalClients-_NumberOfServedClients;
		_QueueLine.push(Ticket);
	}

	void PrintInfo()
	{
		cout << "\n\n\t\t____________________________\n";
		cout << "\t\t\tQueue Line\n";
		cout << "\t\t____________________________\n";
		cout << "\n\t\tPrefix: " << _Prefix;
		cout << "\n\t\tTotal Tickets: " << _NumberOfTotalClients;
		cout << "\n\t\tServed Clients: " << _NumberOfServedClients;
		cout << "\n\t\tWating Clients: " << _NumberOfWaitingClients;
		cout << "\n\t\t____________________________\n";

	}

	void PrintTicketLineRTL()
	{
		queue<stTicket>TemQueueLine = _QueueLine;
		cout << "\n";
		while (!TemQueueLine.empty())
		{
			cout <<_Prefix<< TemQueueLine.front()._ClientOrder << "<--";
			TemQueueLine.pop();
		}
	}

	void PrintTicketLineLTR()
	{
		queue<stTicket>ReversedQueueLine = ReverseQueueLine(_QueueLine);

		cout << "\n";
		while (!ReversedQueueLine.empty())
		{
			cout << _Prefix << ReversedQueueLine.front()._ClientOrder << "-->";
			ReversedQueueLine.pop();
		}
	}

	void PrintAllTicketsInfo()
	{
		queue<stTicket>TempQueueLine = _QueueLine;
		cout << "\n\t\t\t\t--Tickets--";

		while (!TempQueueLine.empty())
		{
			_PrintTicketInfo(TempQueueLine.front());
			TempQueueLine.pop();
		}
	}

	void ServeNextClient()
	{
		_QueueLine.pop();
		_QueueLine = UpadateQueueAfterServingClient(_QueueLine);
		_NumberOfServedClients++;
		_NumberOfWaitingClients = _NumberOfTotalClients - _NumberOfServedClients;
	}

};

