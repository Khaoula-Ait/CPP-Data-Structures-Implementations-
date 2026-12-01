#pragma once
#include<iostream>
#include<queue>
#include<stack>
#include"clsDate.h"
using namespace std;

class clsQueueLine2
{
private:

	short _TotaleTickets = 0;
	short _AvrageWaitingTimePerClient = 0;
	string _Prefix = "";

	class clsTicket
	{
	private:

		short _ClientOrder = 0;
		string _Prefix = "";
		short _AverageServeTime = 0;
		clsDate _TicketTime;
		short _NumberOfWaitningClients = 0;
		short _ExpectedServeTime = 0;



	public:


		clsTicket(string Prefix, short ClientOrder, short AverageWaitTime, short NumberOfWaitingClients)
		{
			_Prefix = Prefix;
			_ClientOrder = ClientOrder;
			_AverageServeTime = AverageWaitTime;
			_NumberOfWaitningClients = NumberOfWaitingClients;
			_TicketTime = clsDate(true);
		}


		string Prefix()
		{
			return _Prefix;
		}

		short ClientOrder()
		{
			return _ClientOrder;
		}

		string FullClientOrder()
		{
			return _Prefix + to_string(_ClientOrder);
		}

		string TicketTime()
		{
			return clsDate::GetStringDate(_TicketTime, true);
		}

		short ExpectedServeTime()
		{
			return _AverageServeTime * _NumberOfWaitningClients;
		}
		void Print()
		{
			cout << "\n\t\t\t  _______________________\n";
			cout << "\n\t\t\t\t    " << FullClientOrder();
			cout << "\n\n\t\t\t    " << TicketTime();
			cout << "\n\t\t\t    Wating Clients = " << _NumberOfWaitningClients;
			cout << "\n\t\t\t      Serve Time In";
			cout << "\n\t\t\t       " << ExpectedServeTime() << " Minutes.";
			cout << "\n\t\t\t  _______________________\n";


		}

	};


	queue<clsTicket>_QueueLine;

public:

	clsQueueLine2(short Prefix, short AverageWaitingTime)
	{
		_Prefix = Prefix;
		_AvrageWaitingTimePerClient = AverageWaitingTime;
		_TotaleTickets = 0;
	}

	short NumberOfWaitingClients()
	{
		return _QueueLine.size();
	}

	void IssueTicket()
	{
		_TotaleTickets++;
		clsTicket Ticket =clsTicket(_Prefix, _AvrageWaitingTimePerClient, NumberOfWaitingClients(), _TotaleTickets);
		_QueueLine.push(Ticket);
	}

    string WhoIsNext()
    {
        if (_QueueLine.empty())
            return "No Clients Left.";
        else
            return _QueueLine.front().FullClientOrder();

    }

    bool ServeNextClient()
    {
        if (_QueueLine.empty())
            return false;


        _QueueLine.pop();

        return true;

    }

    short ServedClients()
    {
        return _TotaleTickets - NumberOfWaitingClients();
    }

    void PrintInfo()
    {
        cout << "\n\t\t\t _________________________\n";
        cout << "\n\t\t\t\tQueue Info";
        cout << "\n\t\t\t _________________________\n";
        cout << "\n\t\t\t    Prefix   = " << _Prefix;
        cout << "\n\t\t\t    Total Tickets   = " << _TotaleTickets;
        cout << "\n\t\t\t    Served Clients  = " << ServedClients();
        cout << "\n\t\t\t    Wating Clients  = " << NumberOfWaitingClients(); ;
        cout << "\n\t\t\t _________________________\n";
        cout << "\n";

    }

    void PrintTicketsLineRTL()
    {

        if (_QueueLine.empty())
            cout << "\n\t\tTickets: No Tickets.";
        else
            cout << "\n\t\tTickets: ";

        //we copy the queue in order not to lose the original
        queue <clsTicket> TempQueueLine = _QueueLine;


        while (!TempQueueLine.empty())
        {
            clsTicket Ticket = TempQueueLine.front();

            cout << " " << Ticket.FullClientOrder() << " <-- ";

            TempQueueLine.pop();
        }

        cout << "\n";

    }

    void PrintTicketsLineLTR()
    {
        if (_QueueLine.empty())
            cout << "\n\t\tTickets: No Tickets.";
        else
            cout << "\n\t\tTickets: ";

        //we copy the queue in order not to lose the original
        queue <clsTicket> TempQueueLine = _QueueLine;
        stack <clsTicket> TempStackLine;

        while (!TempQueueLine.empty())
        {
            TempStackLine.push(TempQueueLine.front());
            TempQueueLine.pop();
        }

        while (!TempStackLine.empty())
        {
            clsTicket Ticket = TempStackLine.top();

            cout << " " << Ticket.FullClientOrder() << " --> ";

            TempStackLine.pop();
        }
        cout << "\n";
    }


    void PrintAllTickets()
    {

        cout << "\n\n\t\t\t       ---Tickets---";

        if (_QueueLine.empty())
            cout << "\n\n\t\t\t     ---No Tickets---\n";

        //we copy the queue in order not to lose the original
        queue <clsTicket> TempQueueLine = _QueueLine;


        while (!TempQueueLine.empty())
        {
            TempQueueLine.front().Print();
            TempQueueLine.pop();
        }

    }
};

