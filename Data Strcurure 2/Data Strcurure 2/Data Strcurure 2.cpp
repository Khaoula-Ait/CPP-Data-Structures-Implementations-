#include <iostream>
#include"clsQueueLine.h"
using namespace std;
short clsQueueLine::_NumberOfTotalClients = 0;
short clsQueueLine::_NumberOfServedClients = 0;
short clsQueueLine::_NumberOfWaitingClients=0;
int main()
{
	clsQueueLine PayBillsQueue("A0", 10);

	PayBillsQueue.IssueTicket();
	PayBillsQueue.IssueTicket();
	PayBillsQueue.IssueTicket();
	PayBillsQueue.IssueTicket();
	PayBillsQueue.IssueTicket();
	PayBillsQueue.IssueTicket();


	PayBillsQueue.PrintInfo();
	PayBillsQueue.PrintTicketLineRTL();
	PayBillsQueue.PrintTicketLineLTR();

	PayBillsQueue.PrintAllTicketsInfo();

	PayBillsQueue.ServeNextClient();
	PayBillsQueue.PrintInfo();
	PayBillsQueue.PrintTicketLineRTL();
	PayBillsQueue.PrintTicketLineLTR();

	PayBillsQueue.PrintAllTicketsInfo();
}