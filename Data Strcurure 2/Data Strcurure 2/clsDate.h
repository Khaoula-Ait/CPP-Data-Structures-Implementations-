#pragma once
#pragma warning (disable :4996)
#include<iostream>
#include<ctime>
#include<vector>
#include<iomanip>
#include"clsString.h"


using namespace std;

class clsDate
{/*
	static bool _ValidateDateOrWarn(clsDate Date);
	static bool _ValidateDateOrWarn(short Day,short Month,short Year);
	static bool _ValidYearOrWarn(short Year);*/


private:
	short _Second = 0;
	short _Minute = 0;
	short _Hour = 0;
	short _Day = 0;
	short _Month = 0;
	short _Year = 0;

	bool _MarkInvaidDate = false;

public:

	clsDate(bool FullDate = false);

	clsDate(string SDate, bool FullDate = false);

	clsDate(short Day, short Month, short Year);
	clsDate(short Second, short Minute, short Hour, short Day, short Month, short Year);

	clsDate(short NumberOfDaysFromTheBegginningOfTheYear, short Year);

	static clsDate GetSystemDate(short FullDate = false);


	short Second();
	void Second(short Second);

	short Minute();
	void Minute(short Minute);

	short Hour();
	void Hour(short Hour);

	short Day();
	void Day(short Day);

	short Month();
	void Month(short Month);

	short Year();
	void Year(short Year);



	static bool IsALeapYear(short Year);
	static bool IsLeapYear(clsDate _TicketTime);
	bool IsaLeapYear();

	static bool IsValid(clsDate _TicketTime);
	bool IsValid();
	static bool IsValid(short Second, short Minute, short Hour, short Day, short Month, short Year);
	static bool IsValid(short Day, short Month, short Year);

	static float GetTheNumberOfWeeksInYear(short Year);
	static float GetTheNumberOfWeeksInYear(clsDate _TicketTime);
	float GetTheNumberOfWeeksInYear();

	

	static short GetTheNumberOfDaysInAYear(short Year);
	static short GetTheNumberOfDaysInAYear(clsDate _TicketTime);
	short GetTheNumberOfDaysInAYear();

	static short GetTheNumberOfHoursInAYear(short Year);
	static short GetTheNumberOfHoursInAYear(clsDate _TicketTime);
	short GetTheNumberOfHoursInAYear();

	static short GetTheNumberOfMinutesInAYear(short Year);
	static short GetTheNumberOfMinutesInAYear(clsDate _TicketTime);
	short GetTheNumberOfMinutesInAYear();


	static short GetTheNumberOfSecondsInAYear(short Year);
	static short GetTheNumberOfSecondsInAYear(clsDate _TicketTime);
	short GetTheNumberOfSecondsInAYear();

	static short GetTheNumberOfDaysInMonth(clsDate _TicketTime);
	static short GetTheNumberOfDaysInMonth(short Month, short Year);
	short GetTheNumberOfDaysInMonth();

	static short GetTheNumberOfHoursInAMonth(short Month, short Year);
	static short GetTheNumberOfHoursInAMonth(clsDate _TicketTime);
	short GetTheNumberOfHoursInAMonth();

	static short GetTheNumberOfMinutesInAMonth(clsDate _TicketTime);
	static short GetTheNumberOfMinutesInAMonth(short Month, short Year);
	short GetTheNumberOfMinutesInAMonth();

	static short GetTheNumberOfSecondsInAMonth(short Month, short Year);
	static short GetTheNumberOfSecondsInAMonth(clsDate _TicketTime);
	short GetTheNumberOfSecondsInAMonth();

	static short GetTheNumberOfHoursInADay();

	static short GetTheNumberOfMinutesInADay();

	static short GetTheNumberOfSecondsInADay();

	static short GetDayOrderInAWeek(clsDate _TicketTime);
	short GetDayOrderInAWeek();

	static string GetDayName(clsDate _TicketTime);
	string GetDayName();

	static string GetMonthName(clsDate _TicketTime);

	static void PrintMonthCalendar(clsDate _TicketTime);
	void PrintMonthCalendar();

	static void PrintYearCalander(clsDate _TicketTime);
	void PrintYearCalander();

	static short GetTheNumberOfDaysFromTheBeginningOfTheYear(clsDate _TicketTime);
	short GetTheNumberOfDaysFromTheBeginningOfTheYear();


	static clsDate GetDateFromDayOrderInYear(short DayOrderInyear, short Year);
	clsDate GetDateFromDayOrderInYear();

	static bool IsLastDayInMonth(clsDate _TicketTime);
	bool IsLastDayInMonth();

	static bool IsLastMonthInYear(clsDate _TicketTime);
	bool IsLastMonthInYear();

	static clsDate AddDaysToDate(clsDate& _TicketTime, short NumbersOfDaysToAdd);
	clsDate AddDaysToDate(short NumberOfDaysToAdd);

	static clsDate AddDaysToDate2(clsDate& _TicketTime, short NumbersOfDaysToAdd);
	clsDate AddDaysToDate2(short NumberOfDaysToAdd);

	static bool IsDate1BeforeDate2(clsDate Date1, clsDate Date2);
	bool IsDate1BeforeDate2(clsDate Date2);

	static bool IsDate1EqualsToDate2(clsDate Date1, clsDate Date2);
	bool IsDate1EqualsToDate2(clsDate Date2);

	static clsDate IncreaseDateByOnDay(clsDate& _TicketTime);
	clsDate IncreaseDateByOnDay();

	static void SwapDates(clsDate& Date1, clsDate& Date2);

	static short GetDiffrenceInDays(clsDate Date1, clsDate Date2, short IncludeLastDay = true);
	short GetDiffrenceInDays(clsDate Date2, short IncludeLastDay = true);

	//   AGE

	static short GetMyAgeInYears(clsDate Birthday);
	short GetMyAgeInYears();


	static short GetMyAgeInDays(clsDate BirthDay);
	short GetMyAgeInDays();

	static float GetMyAgeInWeeks(clsDate BirthDay);
	float GetMyAgeInWeeks();
	
	 static short  GetMyAgeInMonths(clsDate BirthDay);
	 short GetMyAgeInMonths();


		//      I N C R E A S E      D A T E

	static clsDate IncreaseDateByXDays(clsDate& _TicketTime, short xDays);
	clsDate IncreaseDateByXDays(short XDays);

	static clsDate IncreaseDateByOneWeek(clsDate& _TicketTime);
	clsDate IncreaseDateOneByWeek();

	static clsDate IncreaseDateByXWeeks(clsDate& _TicketTime, short XWeeks);
	clsDate IncreaseDateByXWeeks(short XWeeks);

	static clsDate IncreaseDateByOneMonth(clsDate& _TicketTime);
	clsDate IncreaseDateByOneMonth();

	static clsDate IncreaseDateByXMonths(clsDate& _TicketTime, short XMonths);
	clsDate IncreaseDateByXMonths(short XMonths);

	static clsDate IncreaseDateByOneYear(clsDate& _TicketTime);
	clsDate IncreaseDateByOneYear();

	static clsDate IncreaseDateByXYears(clsDate& _TicketTime, short XYears);
	clsDate IncreaseDateByXYears(short XYears);

	static clsDate IncreaseDateByOneDecade(clsDate& _TicketTime);
	clsDate IncreaseDateByOneDecade();

	static clsDate IncreaseDateByXDecades(clsDate& _TicketTime, short XDecades);
	clsDate IncreaseDateByXDecades(short XDecades);

	static clsDate IncreaseDateByOneCentry(clsDate& _TicketTime);
	clsDate IncreaseDateByOneCentry();

	static clsDate IncreaseDateByXCentries(clsDate& _TicketTime, short XCentries);
	clsDate IncreaseDateByXCentries(short XCentries);

	static clsDate IncreaseDateByMillennuim(clsDate& _TicketTime);
	clsDate IncreaseDateByMillennuim();

	//     D E C R E A S E    D A T E

	static bool IsFirstDayInMonth(clsDate _TicketTime);
	bool IsFirstDayInMonth();

	static bool IsFirstMonthInYear(clsDate _TicketTime);


	static clsDate DecreaseDateByOneDay(clsDate& _TicketTime);
	clsDate DecreaseDateByOneDay();

	static clsDate DecreaseDateByXDays(clsDate& _TicketTime, short XDays);
	clsDate DecreaseDateByXDays(short XDays);

	static clsDate DecreaseDateByOneWeek(clsDate& _TicketTime);
	clsDate DecreaseDateByOneWeek();

	static clsDate DecreaseDateByXWeeks(clsDate& _TicketTime, short XWeeks);
	clsDate DecreaseDateByXWeeks(short XWeeks);

	static clsDate DecreaseDateByOneMonth(clsDate& _TicketTime);
	clsDate DecreaseDateByOneMonth();

	static clsDate DecreaseDateByXMonths(clsDate& _TicketTime, short XMonths);
	clsDate DecreaseDateByXMonths(short XMonths);

	static clsDate DecreaseDateByOneYear(clsDate& _TicketTime);
	clsDate DecreaseDateByOneYear();

	static clsDate DecreaseDateByXYears(clsDate& _TicketTime, short XYears);
	clsDate DecreaseDateByXYears(short XYears);

	static clsDate DecreaseDateByOneDecade(clsDate& _TicketTime);
	clsDate DecreaseDateByOneDecade();

	static clsDate DecreaseDateByXDecades(clsDate& _TicketTime, short XDecades);
	clsDate DecreaseDateByXDecades(short XDecades);

	static clsDate DecreaseDateByOneCentry(clsDate& _TicketTime);
	clsDate DecreaseDateByOneCentry();

	static clsDate DecreaseDateByXCentries(clsDate& _TicketTime, short XCentries);
	clsDate DecreaseDateByXCentries(short XCentries);

	static clsDate DecreaseDateByOneMillennium(clsDate& _TicketTime);
	clsDate DecreaseDateByOneMillennium();

	static bool IsEndOfWeek(clsDate _TicketTime);
	bool IsEndOfWeek();

	static bool IsWeekEnd(clsDate _TicketTime);
	bool IsWeekEnd();

	static bool IsBusinessDay(clsDate _TicketTime);
	bool IsBusinessDay();

	static short DaysUntilEndOfWeek(clsDate _TicketTime);
	short DaysUntilEndOfWeek();

	static short DaysUntilEndOfMonths(clsDate _TicketTime);
	short DaysUntilEndOfMonths();

	static short DaysUntilEndOfYear(clsDate _TicketTime);
	short DaysUntilEndOfYear();

	static short CalculateVacationDays(clsDate _DateFrom, clsDate _DateTo, bool IncludeLastDay = true);
	short CalculateVacationDays(clsDate _DateTo, short IncludeLastDay = true);

	static clsDate CalculateVacationReturnDate(clsDate _DateFrom, short VacationDays);
	clsDate CalculateVacationReturnDate(short VacationDays);

	static bool IsDate1AfterDate2(clsDate Date1, clsDate Date2);
	bool IsDate1AfterDate2(clsDate Date2);

	enum enDateStatus { eBefore = -1, eEqual = 0, eAfter = 1 };

	static enDateStatus CompareDate(clsDate Date1, clsDate Date2);
	enDateStatus CompareDate(clsDate Date2);

	static string GetStringDate(clsDate _TicketTime,bool FullDate=false);
	string GetStringDate();
	static void Print(clsDate _TicketTime);
	void Print();


	//Operator OverLoading :)
	bool operator<(const clsDate&)const;
	bool operator>(const clsDate&)const;

	bool operator==(const clsDate&)const;
};
