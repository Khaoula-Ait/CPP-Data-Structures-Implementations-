#pragma once
#pragma warning (disable :4996)
#include<iostream>
#include<ctime>
#include<vector>
#include<iomanip>
#include"clsString.h"
#include"clsDate.h"

using namespace std;
//
//bool clsDate::_ValidYearOrWarn(short Year)
//{
//	if (Year < 0)
//	{
//		cout << "\nThe Year Is Negative :(";
//		return false;
//	}
//	return true;
//}
//
//bool clsDate::_ValidateDateOrWarn(short Day,short Month,short Year)
//{
//	if (!IsValid(Day,Month,Year))
//	{
//		cout << "\n[!] Date Is Invalid. Fix it first.";
//		return false;
//	}
//	return true;
//}
// bool clsDate::_ValidateDateOrWarn(clsDate Date)
//{
//	if (!Date.IsValid())
//	{
//		cout << "\n[!] Date Is Invalid. Fix it first.";
//		return false;
//	}
//	return true;
//}


	clsDate::clsDate(bool FullDate)
	{
		*this = GetSystemDate(FullDate);
	}

	clsDate::clsDate(string SDate, bool FullDate)
	{
		vector<string> vDate;
		
		short Hours = 0, Minutes = 0, Seconds = 0, Day = 0, Month = 0, Year = 0;
		if (FullDate)
		{
			vector<string>vFullDate = clsString::Split(SDate, "-");
			if (vFullDate.size() != 2)
			{
				_MarkInvaidDate = true;
				_Second = _Minute = _Hour = _Day = _Month = _Year = 0;
				return;
			}
			vector<string>vTime = clsString::Split(vFullDate[1], ":");
			vDate = clsString::Split(vFullDate[0], "/");

			if (vTime.size() != 3 || vDate.size() != 3)
			{
				_MarkInvaidDate = true;
				_Second = _Minute = _Hour = _Day = _Month = _Year = 0;
				return;

			}

			Hours = stoi(vTime[0]);
			Minutes = stoi(vTime[1]);
			Seconds = stoi(vTime[2]);

		}
		else
		{
			vDate = clsString::Split(SDate, "/");
			if (vDate.size() != 3)
			{
				_MarkInvaidDate = true;
				_Second = _Minute = _Hour = _Day = _Month = _Year = 0;
				return;

			}
		}
		Day = stoi(vDate[0]);
		Month = stoi(vDate[1]);
		Year = stoi(vDate[2]);
		
		if (!clsDate(Seconds, Minutes, Hours, Day, Month, Year).IsValid())
		{
			_MarkInvaidDate = true;
			_Second = _Minute = _Hour = _Day = _Month = _Year = 0;
			return;
		}
		else
		{
			_MarkInvaidDate = false;
			if (FullDate)
			{
				_Second = Seconds;
				_Minute = Minutes;
				_Hour = Hours;
			}
			_Day = Day;
			_Month = Month;
			_Year = Year;
		}
	}

	clsDate::clsDate(short Day, short Month, short Year)
	{
		
		if (!IsValid(Day,Month,Year))
		{
			_MarkInvaidDate = true;
			_Second = _Minute = _Hour = _Day = _Month = _Year = 0;
			return;
		}
		else
		{
			_Day = Day;
			_Month = Month;
			_Year = Year;
		}
	}
	
	clsDate::clsDate(short Second, short Minute, short Hour, short Day, short Month, short Year)
	{
		
		if (!IsValid(Second,Minute,Hour,Day,Month,Year))
		{
			_MarkInvaidDate = true;
			_Second = _Minute = _Hour = _Day = _Month = _Year = 0;
			return;
		}
		else
		{
			
			_Second = Second;
			_Minute = Minute;
			_Hour = Hour;
			_Day = Day;
			_Month = Month;
			_Year = Year;
		}
	}

	clsDate::clsDate(short NumberOfDaysFromTheBegginningOfTheYear, short Year)
	{
		*this = GetDateFromDayOrderInYear(NumberOfDaysFromTheBegginningOfTheYear, Year);
	}

	clsDate clsDate::GetSystemDate(short FullDate)
	{
		time_t t = time(0);
		tm* now = localtime(&t);
		short Year = 0, Month = 0, Day = 0;

		Day = now->tm_mday;
		Month = now->tm_mon + 1;
		Year = now->tm_year + 1900;
		if (!FullDate)
			return clsDate(Day, Month, Year);
		short Second = 0, Minute = 0, Hour = 0;
		Second = now->tm_sec;
		Minute = now->tm_min;
		Hour = now->tm_hour;
		return clsDate(Second, Minute, Hour, Day, Month, Year);
	}


	short clsDate::Second()
	{
		return clsDate::_Second;
	}
	void clsDate::Second(short Second)
	{
		clsDate::_Second = Second;
	}

	short clsDate::Minute()
	{
		return clsDate::_Minute;
	}
	void clsDate::Minute(short Minute)
	{
		clsDate::_Minute = Minute;
	}

	short clsDate::Hour()
	{
		return clsDate::_Hour;
	}
	void clsDate::Hour(short Hour)
	{
		clsDate::_Hour = Hour;
	}

	short clsDate::Day()
	{
		return clsDate::_Day;
	}
	void clsDate::Day(short Day)
	{
		clsDate::_Day = Day;
	}

	short clsDate::Month()
	{
		return clsDate::_Month;
	}
	void clsDate::Month(short Month)
	{
		clsDate::_Month = Month;
	}

	short clsDate::Year()
	{
		return clsDate::_Year;
	}
	void clsDate::Year(short Year)
	{
		clsDate::_Year = Year;
	}



	bool clsDate::IsALeapYear(short Year)
	{
		//if (!_ValidYearOrWarn(Year)) return -1;
		return (Year % 4 == 0) || (Year % 400 == 0 && Year % 100 == 0);
	}
	 bool clsDate::IsLeapYear(clsDate _TicketTime)
	{
		// if (!_ValidateDateOrWarn(Date))	 return -1;
		 

		return (_TicketTime._Year % 4 == 0) || (_TicketTime._Year % 400 == 0 && _TicketTime._Year && 100 == 0);
	}
	bool clsDate::IsaLeapYear()
	{
		return clsDate::IsALeapYear(this->_Year);
	}

	bool clsDate::IsValid(short Day, short Month, short Year)
	{
		if (Year < 0)
			return false;
		if (Month < 0 || Month>12)
			return false;
		if (Day<0 || Day> clsDate::GetTheNumberOfDaysInMonth(Month, Year))
			return false;

		return true;
	}
	bool clsDate::IsValid(short Second, short Minute, short Hour, short Day, short Month, short Year)
	{
		if (Second < 0 || Second>59)
			return false;
		if (Minute < 0 || Minute>59)
			return false;
		if (Hour < 0 || Hour>23)
			return false;
		if (Year < 0)
			return false;
		if (Month < 0 || Month>12)
			return false;
		if (Day<0 || Day> clsDate::GetTheNumberOfDaysInMonth(Month, Year))
			return false;

		return true;
	}
	
	bool clsDate::IsValid(clsDate _TicketTime)
	{
		
		if (_TicketTime.Year() < 0)
			return false;
		if (_TicketTime.Month() < 0 || _TicketTime.Month() > 12)
			return false;

		if (_TicketTime.Day() < 0 || _TicketTime.Day() > clsDate::GetTheNumberOfDaysInMonth(_TicketTime))
			return false;
		return true;
	}
	bool clsDate::IsValid()
	{
		return clsDate::IsValid(*this);
	}

	float clsDate::GetTheNumberOfWeeksInYear(short Year)
	{
		//if (!_ValidYearOrWarn(Year)) return -1;
		return (float)(clsDate::GetTheNumberOfDaysInAYear(Year) / 7);
	}
	float clsDate::GetTheNumberOfWeeksInYear(clsDate _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;
		return (float)(clsDate::GetTheNumberOfWeeksInYear(_TicketTime._Year));
	}
	float clsDate::GetTheNumberOfWeeksInYear()
	{
		return clsDate::GetTheNumberOfWeeksInYear(this->_Year);
	}



	short clsDate::GetTheNumberOfDaysInAYear(short Year)
	{
		//if (!_ValidYearOrWarn(Year)) return-1;
		return (clsDate::IsALeapYear(Year) ? 366 : 365);
	}
	short clsDate::GetTheNumberOfDaysInAYear(clsDate _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;
		return (clsDate::IsALeapYear(_TicketTime._Year) ? 366 : 365);
	}
	short clsDate::GetTheNumberOfDaysInAYear()
	{
		return clsDate::GetTheNumberOfDaysInAYear(this->_Year);
	}

	short clsDate::GetTheNumberOfHoursInAYear(short Year)
	{
		//if (!_ValidYearOrWarn(Year))return-1;
		return clsDate::GetTheNumberOfDaysInAYear(Year) * 24;
	}
	short clsDate::GetTheNumberOfHoursInAYear(clsDate _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;
		return clsDate::GetTheNumberOfDaysInAYear(_TicketTime._Year) * 24;
	}
	short clsDate::GetTheNumberOfHoursInAYear()
	{
		return clsDate::GetTheNumberOfHoursInAYear(this->_Year);
	}

	short clsDate::GetTheNumberOfMinutesInAYear(short Year)
	{

		//if (!_ValidYearOrWarn(Year))return-1;
		return clsDate::GetTheNumberOfHoursInAYear(Year) * 60;
	}
    short clsDate::GetTheNumberOfMinutesInAYear(clsDate _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;
		return clsDate::GetTheNumberOfHoursInAYear(_TicketTime._Year) * 60;
	}
	short clsDate::GetTheNumberOfMinutesInAYear()
	{
		return clsDate::GetTheNumberOfMinutesInAYear(this->_Year);
	}


	short clsDate::GetTheNumberOfSecondsInAYear(short Year)
	{

		//if (!_ValidYearOrWarn(Year))return-1;
		return clsDate::GetTheNumberOfMinutesInAYear(Year) * 60;
	}
	short clsDate::GetTheNumberOfSecondsInAYear(clsDate _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;
		return clsDate::GetTheNumberOfMinutesInAYear(_TicketTime._Year) * 60;
	}
	short clsDate::GetTheNumberOfSecondsInAYear()
	{
		return clsDate::GetTheNumberOfSecondsInAYear(this->_Year);
	}

	short clsDate::GetTheNumberOfDaysInMonth(clsDate _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;
		if (_TicketTime._Month < 1 || _TicketTime._Month>12)
			return 0;
		short NumDays[] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
		return (_TicketTime._Month == 2 ? clsDate::IsALeapYear(_TicketTime._Year) ? 29 : 28 : NumDays[_TicketTime._Month - 1]);
	}
	short clsDate::GetTheNumberOfDaysInMonth(short Month, short Year)
	{

		short NumDays[] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
		return (Month == 2 ? clsDate::IsALeapYear(Year) ? 29 : 28 : NumDays[Month - 1]);
	}
	short clsDate::GetTheNumberOfDaysInMonth()
	{
		return clsDate::GetTheNumberOfDaysInMonth(*this);
	}

	 short clsDate::GetTheNumberOfHoursInAMonth(short Month, short Year)
	{

		 //if (!_ValidateDateOrWarn(0,Month,Year))return-1;
		return clsDate::GetTheNumberOfDaysInMonth(Month, Year) * 24;
	}
	 short clsDate::GetTheNumberOfHoursInAMonth(clsDate _TicketTime)
	{
		 ///if (!_ValidateDateOrWarn(Date))	 return-1;
		return clsDate::GetTheNumberOfDaysInMonth(_TicketTime._Month, _TicketTime._Year) * 24;
	}
	short clsDate::GetTheNumberOfHoursInAMonth()
	{
		return clsDate::GetTheNumberOfHoursInAMonth(this->_Month, this->_Year);
	}

    short clsDate::GetTheNumberOfMinutesInAMonth(clsDate _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		return clsDate::GetTheNumberOfHoursInAMonth(_TicketTime._Month, _TicketTime._Year) * 60;
	}
	short clsDate::GetTheNumberOfMinutesInAMonth(short Month, short Year)
	{
		//if (!_ValidateDateOrWarn(0,Month,Year))	 return-1;
		return clsDate::GetTheNumberOfHoursInAMonth(Month, Year) * 60;
	}
	short clsDate::GetTheNumberOfMinutesInAMonth()
	{
		return clsDate::GetTheNumberOfMinutesInAMonth(this->_Month, this->_Year);
	}

	short clsDate::GetTheNumberOfSecondsInAMonth(short Month, short Year)
	{
		//if (!_ValidateDateOrWarn(0,Month,Year))	 return-1;

		return clsDate::GetTheNumberOfMinutesInAMonth(Month, Year) * 60;
	}
	short clsDate::GetTheNumberOfSecondsInAMonth(clsDate _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		return clsDate::GetTheNumberOfMinutesInAMonth(_TicketTime._Month, _TicketTime._Year) * 60;
	}
	short clsDate::GetTheNumberOfSecondsInAMonth()
	{
		return clsDate::GetTheNumberOfSecondsInAMonth(this->_Month, this->_Year);
	}

	short clsDate::GetTheNumberOfHoursInADay()
	{
		return 24;
	}

	short clsDate::GetTheNumberOfMinutesInADay()
	{
		return clsDate::GetTheNumberOfHoursInADay() * 60;
	}

	short clsDate::GetTheNumberOfSecondsInADay()
	{
		return clsDate::GetTheNumberOfMinutesInADay() * 60;
	}

	short clsDate::GetDayOrderInAWeek(clsDate _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		short a = 0, y = 0, m = 0, d = 0;

		a = (14 - _TicketTime._Month) / 12;
		y = _TicketTime._Year - a;
		m = _TicketTime._Month + 12 * a - 2;

		d = (_TicketTime._Day + y + (y / 4) - (y / 100) + (y / 400) + (31 * m / 12)) % 7;
		return d;
	}
	short clsDate::GetDayOrderInAWeek()
	{
		return clsDate::GetDayOrderInAWeek(*this);
	}

	 string clsDate::GetDayName(clsDate _TicketTime)
	{
		// if (!_ValidateDateOrWarn(Date))	 return"";

		string DaysNames[] = { "Sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday" };

		return DaysNames[clsDate::GetDayOrderInAWeek(_TicketTime)];
	}
	string clsDate::GetDayName()
	{
		return clsDate::GetDayName(*this);
	}

	 string clsDate::GetMonthName(clsDate _TicketTime)
	{
		 //if (!_ValidateDateOrWarn(Date))	 return"";

		string MonthsNames[] = { "Jan","Feb","Mar","Apr","May","Jun","Jul","Aug","Sep","Oct","Nov","Dec" };
		return MonthsNames[_TicketTime._Month - 1];
	}

	 void clsDate::PrintMonthCalendar(clsDate _TicketTime)
	{
//		 if (!_ValidateDateOrWarn(Date))	 return;

		short TotalDays = clsDate::GetTheNumberOfDaysInMonth(_TicketTime._Month, _TicketTime._Year);
		short FirstDayOrderInWeek = clsDate::GetDayOrderInAWeek(_TicketTime);
		string MonthName = clsDate::GetMonthName(_TicketTime);
		printf("\n  ________________%s_______________\n", MonthName.c_str());
		printf("\n  Sun  Mon  Tue  Wed  Thu  Fri  Sat  \n");
		short i = 0;
		for (i = 0; i < FirstDayOrderInWeek; i++)
		{
			cout << "     ";
		}

		for (short j = 1; j < TotalDays; j++)
		{
			printf("%5d", j);

			if (++i == 7)
			{
				printf("\n");
				i = 0;
			}
		}
		printf("\n  _________________________________\n");


	}
	void clsDate::PrintMonthCalendar()
	{
		clsDate::PrintMonthCalendar(*this);
	}

	void clsDate::PrintYearCalander(clsDate _TicketTime)
	{
	//	if (!_ValidateDateOrWarn(Date))	 return;

		printf("\n  __________________________________\n");
		printf("\n           Year - %d\n", _TicketTime._Year);
		printf("\n  __________________________________\n");

		for (short i = 1; i <= 12; i++)
		{
			_TicketTime._Month = i;
			clsDate::PrintMonthCalendar(_TicketTime);
			printf("\n\n");
		}

	}
	void clsDate::PrintYearCalander()
	{
		clsDate::PrintYearCalander(*this);
	}

	 short clsDate::GetTheNumberOfDaysFromTheBeginningOfTheYear(clsDate _TicketTime)
	{
		// if (!_ValidateDateOrWarn(Date))	 return-1;

		short TotalDays = 0;
		short Month = _TicketTime._Month;
		for (short i = 1; i < Month; i++)
		{
			_TicketTime._Month = i;
			TotalDays += clsDate::GetTheNumberOfDaysInMonth(_TicketTime);
		}
		TotalDays += _TicketTime._Day;

		return TotalDays;
	}
	short clsDate::GetTheNumberOfDaysFromTheBeginningOfTheYear()
	{
		return clsDate::GetTheNumberOfDaysFromTheBeginningOfTheYear(*this);
	}


	clsDate clsDate::GetDateFromDayOrderInYear(short DayOrderInyear, short Year)
	{
		//if (!_ValidYearOrWarn(Year))	 return-1;

		clsDate _TicketTime;
		_TicketTime._Year = Year;
		_TicketTime._Month = 1;

		short Remainingdays = DayOrderInyear;
		short DaysInMonth = 0;
		while (true)
		{
			DaysInMonth = clsDate::GetTheNumberOfDaysInMonth(_TicketTime);
			if (Remainingdays > DaysInMonth)
			{
				_TicketTime._Month++;
				Remainingdays -= DaysInMonth;
			}
			else
			{
				_TicketTime._Day = Remainingdays;
				break;
			}
		}

		return _TicketTime;
	}
	clsDate clsDate::GetDateFromDayOrderInYear()
	{
		return  clsDate::GetDateFromDayOrderInYear(this->_Day, this->_Year);
	}

	bool clsDate::IsLastDayInMonth(clsDate _TicketTime)
	{
//		if (!_ValidateDateOrWarn(Date))	 return-1;

		return (_TicketTime._Day == clsDate::GetTheNumberOfDaysInMonth(_TicketTime));
	}
	bool clsDate::IsLastDayInMonth()
	{
		return clsDate::IsLastDayInMonth(*this);
	}

	bool clsDate::IsLastMonthInYear(clsDate _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		return(_TicketTime._Month == 12);
	}
	bool clsDate::IsLastMonthInYear()
	{
		return clsDate::IsLastMonthInYear(*this);
	}

	clsDate clsDate::AddDaysToDate(clsDate& _TicketTime, short NumbersOfDaysToAdd)
	{
//if (!_ValidateDateOrWarn(Date))	 return-1;

		short TotalDaysToAdd = NumbersOfDaysToAdd + _TicketTime._Day;
		short NumberOfDaysInMonth = 0;
		_TicketTime._Day = 1;
		while (true)
		{
			NumberOfDaysInMonth = clsDate::GetTheNumberOfDaysInMonth(_TicketTime);
			if (TotalDaysToAdd > NumberOfDaysInMonth)
			{
				if (clsDate::IsLastMonthInYear(_TicketTime))
				{
					_TicketTime._Month = 1;
					_TicketTime._Year++;
				}
				else
				{
					_TicketTime._Month++;
				}
				TotalDaysToAdd -= NumberOfDaysInMonth;
			}
			else
			{
				_TicketTime._Day = TotalDaysToAdd;
				return _TicketTime;
			}
		}
	}
	clsDate clsDate::AddDaysToDate(short NumberOfDaysToAdd)
	{
		if (NumberOfDaysToAdd < 0)
		{
		cout << "\nNumber Of Days TO Add Is Negative :(";		
		}
		return clsDate::AddDaysToDate(*this, NumberOfDaysToAdd);
	}

	 clsDate clsDate::AddDaysToDate2(clsDate& _TicketTime, short NumbersOfDaysToAdd)
	{
		// if (!_ValidateDateOrWarn(Date))	 return-1;

		short TotalDaysToAdd = NumbersOfDaysToAdd + clsDate::GetTheNumberOfDaysFromTheBeginningOfTheYear(_TicketTime);
		short NumberOfDaysInYear = 0;
		short NumberOfDaysInMonth = 0;
		short RemainingDays = TotalDaysToAdd;
		_TicketTime._Month = 1;

		while (true)
		{
			NumberOfDaysInYear = clsDate::GetTheNumberOfDaysInAYear(_TicketTime._Year);
			NumberOfDaysInMonth = clsDate::GetTheNumberOfDaysInMonth(_TicketTime);
			if (RemainingDays > NumberOfDaysInYear)
			{
				RemainingDays -= NumberOfDaysInYear;
				_TicketTime._Year++;
			}
			else
			{
				if (RemainingDays > NumberOfDaysInMonth)
				{
					_TicketTime._Month++;
					RemainingDays -= NumberOfDaysInMonth;
					if (clsDate::IsLastMonthInYear(_TicketTime))
					{
						_TicketTime._Month = 1;
						_TicketTime._Year++;
					}
				}
				else
				{
					_TicketTime._Day = RemainingDays;
					return _TicketTime;
				}
			}
		}
	}
	clsDate clsDate::AddDaysToDate2(short NumberOfDaysToAdd)
	{
		return clsDate::AddDaysToDate2(*this, NumberOfDaysToAdd);;
	}

	 bool clsDate::IsDate1BeforeDate2(clsDate Date1, clsDate Date2)
	{
		 if (!Date1.IsValid())
		 {
			 cout << "\nDate Is 1  Invalid Change it First :)";
			 return-1;
		 }
		 if (!Date2.IsValid())
		 {
			 cout << "\nDate2 Is Invalid Change it First :)";
			 return-1;
		 }
		return(Date1._Year < Date2._Year ? true : (Date1._Year == Date2._Year ? (Date1._Month < Date2._Month ? true : (Date1._Month == Date2._Month ? (Date1._Day < Date2._Day) : false)) : false));
	}
	bool clsDate::IsDate1BeforeDate2(clsDate Date2)
	{
		if (!Date2.IsValid())
		{
			cout << "\nDate2 Is Invalid Change it First :)";
			return-1;
		}
		return clsDate::IsDate1BeforeDate2(*this, Date2);
	}

	 bool clsDate::IsDate1EqualsToDate2(clsDate Date1, clsDate Date2)
	{
		 if (!Date1.IsValid())
		 {
			 cout << "\nDate1 Is Invalid Change it First :)";
			 return-1;
		 }
		 if (!Date2.IsValid())
		 {
			 cout << "\nDate2 Is Invalid Change it First :)";
			 return-1;
		 }
		return (Date1._Day == Date2._Day ? (Date1._Month == Date2._Month ? (Date1._Year == Date2._Year) : false) : false);
	}
	bool clsDate::IsDate1EqualsToDate2(clsDate Date2)
	{
		if (!Date2.IsValid())
		{
			cout << "\nDate2 Is Invalid Change it First :)";
			return-1;
		}
		return clsDate::IsDate1EqualsToDate2(*this, Date2);
	}

	 clsDate clsDate::IncreaseDateByOnDay(clsDate& _TicketTime)
	{
		 //if (!_ValidateDateOrWarn(Date))	 return-1;

		if (clsDate::IsLastDayInMonth(_TicketTime))
		{
			_TicketTime._Day = 1;
			if (clsDate::IsLastMonthInYear(_TicketTime))
			{
				_TicketTime._Month = 1;
				_TicketTime._Year++;
			}
			else
			{
				_TicketTime._Month++;
			}
		}
		else
		{
			_TicketTime._Day++;
		}
		return _TicketTime;
	}
	clsDate clsDate::IncreaseDateByOnDay()
	{
		return clsDate::IncreaseDateByOnDay(*this);
	}

	 void clsDate::SwapDates(clsDate& Date1, clsDate& Date2)
	{
		 if (!Date1.IsValid())
		 {
			 cout << "\nDate1 Is Invalid Change it First :)";
			 return;
		 }
		 if (!Date2.IsValid())
		 {
			 cout << "\nDate2 Is Invalid Change it First :)";
			 return;
		 }
		clsDate TempDate;
		TempDate = Date1;
		Date1 = Date2;
		Date2 = TempDate;
	}

	 short clsDate::GetDiffrenceInDays(clsDate Date1, clsDate Date2, short IncludeLastDay)
	{

		 if (!Date1.IsValid())
		 {
			 cout << "\nDate1 Is Invalid Change it First :)";
			 return-1;
		 }
		 
		 if (!Date2.IsValid())
		 {
			 cout << "\nDate2 Is Invalid Change it First :)";
			 return-1;
		 }
		if (clsDate::IsDate1EqualsToDate2(Date1, Date2))
		{
			return (IncludeLastDay ? 1 : 0);
		}

		short DiffrenceCounter = 0;
		short ReverseFlag = 1;

		if (!clsDate::IsDate1BeforeDate2(Date1, Date2))
		{
			clsDate::SwapDates(Date1, Date2);
			ReverseFlag = -1;
		}


		while (clsDate::IsDate1BeforeDate2(Date1, Date2))
		{
			DiffrenceCounter++;
			Date1 = clsDate::IncreaseDateByOnDay(Date1);
		}

		return ((IncludeLastDay ? ++DiffrenceCounter : DiffrenceCounter) * ReverseFlag);

	}
	short clsDate::GetDiffrenceInDays(clsDate Date2, short IncludeLastDay)
	{
		if (!Date2.IsValid())
		{
			cout << "\nDate2 Is Invalid Change it First :)";
			return-1;
		}
		return clsDate::GetDiffrenceInDays(*this, Date2, IncludeLastDay);
	}

	//   AGE

	short clsDate::GetMyAgeInYears(clsDate Birthday)
	{
		if (!Birthday.IsValid())
		{
			cout << "\nBirthday Is Invalid Change it First :)";
			return-1;
		}
		return (clsDate::GetSystemDate()._Year - Birthday._Year);
	}
	short clsDate::GetMyAgeInYears()
	{
		return clsDate::GetMyAgeInYears(this);
	}


	short clsDate::GetMyAgeInDays(clsDate BirthDay)
	{
		if (!BirthDay.IsValid())
		{
			cout << "\nBirthDay Is Invalid Change it First :)";
			return-1;
		}
		clsDate ToDay;
		return clsDate::GetDiffrenceInDays(BirthDay, ToDay);
	}
	short clsDate::GetMyAgeInDays()
	{
		return  clsDate::GetMyAgeInDays(*this);
	}

	float clsDate::GetMyAgeInWeeks(clsDate BirthDay)
	{
		if (!BirthDay.IsValid())
		{
			cout << "\nBirthDay Is Invalid Change it First :)";
			return-1;
		}
		float Weeks = 0;
		clsDate ToDay = clsDate::GetSystemDate();
		for (short i = BirthDay._Year; i < ToDay._Year; i++)
		{
			Weeks += clsDate::GetTheNumberOfWeeksInYear(i);
		}
		Weeks += (float)(clsDate::GetTheNumberOfDaysFromTheBeginningOfTheYear(ToDay) / 7);
		return Weeks;
	}
	float clsDate::GetMyAgeInWeeks()
	{
		return clsDate::GetMyAgeInWeeks(this);
	}

	short  clsDate::GetMyAgeInMonths(clsDate BirthDay)
	{
		if (!BirthDay.IsValid())
		{
			cout << "\nBirthDay Is Invalid Change it First :)";
			return-1;
		}
		clsDate ToDay = clsDate::GetSystemDate();
		short Months = 0;

		if (ToDay._Month < BirthDay._Month)
		{
			if (ToDay._Day < BirthDay._Day)
			{
				Months = ((clsDate::GetMyAgeInYears(BirthDay) - 1) * 12 + (12 + ToDay._Month - BirthDay._Month) - 1);
			}
			else
			{
				Months = ((clsDate::GetMyAgeInYears(BirthDay) - 1) * 12 + (12 + ToDay._Month - BirthDay._Month));

			}

		}

		else if (ToDay._Month == BirthDay._Month)
		{
			if (ToDay._Day < BirthDay._Day)
			{
				Months = ((clsDate::GetMyAgeInYears(BirthDay) * 12) - 1);
			}
			else
			{
				Months = (clsDate::GetMyAgeInYears(BirthDay) * 12);
			}
		}
		else if (ToDay._Month > BirthDay._Month)
		{
			if (ToDay._Day < BirthDay._Day)
			{
				Months = ((clsDate::GetMyAgeInYears(BirthDay) * 12) + (ToDay._Month - BirthDay._Month - 1));
			}
			else
			{
				Months = ((clsDate::GetMyAgeInYears(BirthDay) * 12) + (ToDay._Month - BirthDay._Month));
			}
		}

		return Months;

	}
	short clsDate::GetMyAgeInMonths()
	{
		return  clsDate::GetMyAgeInMonths(this);
	}


	//      I N C R E A S E      D A T E

	clsDate clsDate::IncreaseDateByXDays(clsDate& _TicketTime, short xDays)
	{
	//	if (!_ValidateDateOrWarn(Date))	 return-1;

		for (short i = 0; i < xDays; i++)
		{
			_TicketTime = clsDate::IncreaseDateByOnDay(_TicketTime);
		}
		return _TicketTime;
	}
	clsDate clsDate::IncreaseDateByXDays(short XDays)
	{
		return clsDate::IncreaseDateByXDays(*this, XDays);
	}

	clsDate clsDate::IncreaseDateByOneWeek(clsDate& _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		return clsDate::IncreaseDateByXDays(_TicketTime, 7);
	}
	clsDate clsDate::IncreaseDateOneByWeek()
	{
		return clsDate::IncreaseDateByOneWeek(*this);
	}

	clsDate clsDate::IncreaseDateByXWeeks(clsDate& _TicketTime, short XWeeks)
	{
	///	if (!_ValidateDateOrWarn(Date))	 return-1;

		for (short i = 0; i < XWeeks; i++)
		{
			_TicketTime = clsDate::IncreaseDateByOneWeek(_TicketTime);
		}
		return _TicketTime;
	}
	clsDate clsDate::IncreaseDateByXWeeks(short XWeeks)
	{
		return  clsDate::IncreaseDateByXWeeks(*this, XWeeks);
	}

	clsDate clsDate::IncreaseDateByOneMonth(clsDate& _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		clsDate::IsLastMonthInYear(_TicketTime) ? _TicketTime._Month = 1 : _TicketTime._Month++;
		short NumberOfDaysInCurrentMonth = 0;
		NumberOfDaysInCurrentMonth = clsDate::GetTheNumberOfDaysInMonth(_TicketTime);
		if (_TicketTime._Day > NumberOfDaysInCurrentMonth)
			_TicketTime._Day = NumberOfDaysInCurrentMonth;
		return _TicketTime;
	}
	clsDate clsDate::IncreaseDateByOneMonth()
	{
		return clsDate::IncreaseDateByOneMonth(*this);
	}

	 clsDate clsDate::IncreaseDateByXMonths(clsDate& _TicketTime, short XMonths)
	{
		 //if (!_ValidateDateOrWarn(Date))	 return-1;

		for (short i = 0; i < XMonths; i++)
		{
			_TicketTime = clsDate::IncreaseDateByOneMonth(_TicketTime);
		}
		return _TicketTime;
	}
	clsDate clsDate::IncreaseDateByXMonths(short XMonths)
	{

		return clsDate::IncreaseDateByXMonths(*this, XMonths);
	}

	 clsDate clsDate::IncreaseDateByOneYear(clsDate& _TicketTime)
	{
		// if (!_ValidateDateOrWarn(Date))	 return-1;

		_TicketTime._Year++;
		return _TicketTime;
	}
	clsDate clsDate::IncreaseDateByOneYear()
	{
		return clsDate::IncreaseDateByOneYear(*this);
	}

	clsDate clsDate::IncreaseDateByXYears(clsDate& _TicketTime, short XYears)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		_TicketTime._Year += XYears;
		return _TicketTime;
	}
	clsDate clsDate::IncreaseDateByXYears(short XYears)
	{
		return clsDate::IncreaseDateByXYears(*this, XYears);
	}

	clsDate clsDate::IncreaseDateByOneDecade(clsDate& _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		_TicketTime._Year += 10;
		return _TicketTime;
	}
	clsDate clsDate::IncreaseDateByOneDecade()
	{
		return clsDate::IncreaseDateByOneDecade(*this);
	}

	clsDate clsDate::IncreaseDateByXDecades(clsDate& _TicketTime, short XDecades)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		_TicketTime._Year += (XDecades * 10);
		return _TicketTime;
	}
	clsDate clsDate::IncreaseDateByXDecades(short XDecades)
	{
		return clsDate::IncreaseDateByXDecades(*this, XDecades);
	}

	clsDate clsDate::IncreaseDateByOneCentry(clsDate& _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		_TicketTime._Year += 100;
		return _TicketTime;
	}
	clsDate clsDate::IncreaseDateByOneCentry()
	{
		return clsDate::IncreaseDateByOneCentry(*this);
	}

	clsDate clsDate::IncreaseDateByXCentries(clsDate& _TicketTime, short XCentries)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		_TicketTime._Year += (XCentries * 100);
		return _TicketTime;
	}
	clsDate clsDate::IncreaseDateByXCentries(short XCentries)
	{
		return clsDate::IncreaseDateByXCentries(*this, XCentries);
	}

	clsDate clsDate::IncreaseDateByMillennuim(clsDate& _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		_TicketTime._Year += 1000;
		return _TicketTime;
	}
	clsDate clsDate::IncreaseDateByMillennuim()
	{
		return clsDate::IncreaseDateByMillennuim(*this);
	}

	//     D E C R E A S E    D A T E

	bool clsDate::IsFirstDayInMonth(clsDate _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		return (_TicketTime._Day == 1);
	}
	bool clsDate::IsFirstDayInMonth()
	{
		return clsDate::IsFirstDayInMonth(*this);
	}

	bool clsDate::IsFirstMonthInYear(clsDate _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		return (_TicketTime._Month == 1);
	}


	clsDate clsDate::DecreaseDateByOneDay(clsDate& _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		if (clsDate::IsFirstDayInMonth(_TicketTime))
		{
			if (clsDate::IsFirstMonthInYear(_TicketTime))
			{
				_TicketTime._Month = 1;
				_TicketTime._Year--;
			}
			else
			{
				_TicketTime._Month--;
			}
			_TicketTime._Day = clsDate::GetTheNumberOfDaysInMonth(_TicketTime);
		}
		else
		{
			_TicketTime._Day--;
		}
		return _TicketTime;
	}
	clsDate clsDate::DecreaseDateByOneDay()
	{
		return clsDate::DecreaseDateByOneDay(*this);
	}

	clsDate clsDate::DecreaseDateByXDays(clsDate& _TicketTime, short XDays)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		for (short i = 0; i < XDays; i++)
		{
			_TicketTime = clsDate::DecreaseDateByOneDay(_TicketTime);
		}
		return _TicketTime;
	}
	clsDate clsDate::DecreaseDateByXDays(short XDays)
	{
		return clsDate::DecreaseDateByXDays(*this, XDays);
	}

	clsDate clsDate::DecreaseDateByOneWeek(clsDate& _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		for (short i = 0; i < 7; i++)
			_TicketTime = clsDate::DecreaseDateByOneDay(_TicketTime);
		return _TicketTime;
	}
	clsDate clsDate::DecreaseDateByOneWeek()
	{
		return clsDate::DecreaseDateByOneWeek(*this);
	}

	clsDate clsDate::DecreaseDateByXWeeks(clsDate& _TicketTime, short XWeeks)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		for (short i = 0; i < XWeeks; i++)
		{
			_TicketTime = clsDate::DecreaseDateByOneWeek(_TicketTime);
		}
		return _TicketTime;
	}
	clsDate clsDate::DecreaseDateByXWeeks(short XWeeks)
	{
		return clsDate::DecreaseDateByXWeeks(*this, XWeeks);
	}

	clsDate clsDate::DecreaseDateByOneMonth(clsDate& _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		clsDate::IsFirstMonthInYear(_TicketTime) ? _TicketTime._Month = 1 : _TicketTime._Month--;
		return _TicketTime;
	}
	clsDate clsDate::DecreaseDateByOneMonth()
	{
		return clsDate::DecreaseDateByOneMonth(*this);
	}

	clsDate clsDate::DecreaseDateByXMonths(clsDate& _TicketTime, short XMonths)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		for (short i = 0; i < XMonths; i++)
		{
			_TicketTime = clsDate::DecreaseDateByOneMonth(_TicketTime);
		}
		return _TicketTime;
	}
	clsDate clsDate::DecreaseDateByXMonths(short XMonths)
	{
		return clsDate::DecreaseDateByXMonths(*this, XMonths);
	}

	clsDate clsDate::DecreaseDateByOneYear(clsDate& _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		_TicketTime._Year--;
		return _TicketTime;
	}
	clsDate clsDate::DecreaseDateByOneYear()
	{
		return clsDate::DecreaseDateByOneYear(*this);
	}

	clsDate clsDate::DecreaseDateByXYears(clsDate& _TicketTime, short XYears)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		_TicketTime._Year -= XYears;
		return _TicketTime;
	}
	clsDate clsDate::DecreaseDateByXYears(short XYears)
	{
		return clsDate::DecreaseDateByXYears(*this, XYears);
	}

	clsDate clsDate::DecreaseDateByOneDecade(clsDate& _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		_TicketTime._Year -= 10;
		return _TicketTime;
	}
	clsDate clsDate::DecreaseDateByOneDecade()
	{
		return clsDate::DecreaseDateByOneDecade(*this);
	}

	clsDate clsDate::DecreaseDateByXDecades(clsDate& _TicketTime, short XDecades)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		_TicketTime._Year -= (XDecades * 10);
		return _TicketTime;
	}
	clsDate clsDate::DecreaseDateByXDecades(short XDecades)
	{
		return clsDate::DecreaseDateByXDecades(*this, XDecades);
	}

	clsDate clsDate::DecreaseDateByOneCentry(clsDate& _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		_TicketTime._Year -= 100;
		return _TicketTime;
	}
	clsDate clsDate::DecreaseDateByOneCentry()
	{
		return clsDate::DecreaseDateByOneCentry(*this);
	}

	clsDate clsDate::DecreaseDateByXCentries(clsDate& _TicketTime, short XCentries)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		_TicketTime._Year -= (XCentries * 100);
		return _TicketTime;
	}
	clsDate clsDate::DecreaseDateByXCentries(short XCentries)
	{
		return clsDate::DecreaseDateByXCentries(*this, XCentries);
	}

	clsDate clsDate::DecreaseDateByOneMillennium(clsDate& _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		_TicketTime._Year -= 1000;
		return _TicketTime;
	}
	clsDate clsDate::DecreaseDateByOneMillennium()
	{
		return  clsDate::DecreaseDateByOneMillennium(*this);
	}

	bool clsDate::IsEndOfWeek(clsDate _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;
	
		return (clsDate::GetDayOrderInAWeek(_TicketTime) == 6);
	}
	bool clsDate::IsEndOfWeek()
	{
		return clsDate::IsEndOfWeek(*this);
	}

	bool clsDate::IsWeekEnd(clsDate _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		short DayOrder = clsDate::GetDayOrderInAWeek(_TicketTime);
		return (DayOrder == 6 || DayOrder == 5);
	}
	bool clsDate::IsWeekEnd()
	{
		return clsDate::IsWeekEnd(*this);
	}

	bool clsDate::IsBusinessDay(clsDate _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		return !(clsDate::IsWeekEnd(_TicketTime));
	}
	bool clsDate::IsBusinessDay()
	{
		return clsDate::IsBusinessDay(*this);
	}

	short clsDate::DaysUntilEndOfWeek(clsDate _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		return (6 - clsDate::GetDayOrderInAWeek(_TicketTime));
	}
	short clsDate::DaysUntilEndOfWeek()
	{
		return clsDate::DaysUntilEndOfWeek(*this);
	}

	short clsDate::DaysUntilEndOfMonths(clsDate _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		return (clsDate::GetTheNumberOfDaysInMonth(_TicketTime) - _TicketTime._Day);
	}
	short clsDate::DaysUntilEndOfMonths()
	{
		return clsDate::DaysUntilEndOfMonths(*this);
	}

	short clsDate::DaysUntilEndOfYear(clsDate _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return-1;

		return (clsDate::GetTheNumberOfDaysInAYear(_TicketTime._Year) - clsDate::GetTheNumberOfDaysFromTheBeginningOfTheYear(_TicketTime));
	}
	short clsDate::DaysUntilEndOfYear()
	{
		return clsDate::DaysUntilEndOfYear(*this);
	}

	short clsDate::CalculateVacationDays(clsDate _DateFrom, clsDate _DateTo, bool IncludeLastDay)
	{
		if (!_DateFrom.IsValid())
		{
			cout << "\nDate From Is Invalid Change it First :)";
			return-1;
		}
		if (!_DateTo.IsValid())
		{
			cout << "\nDate To Is Invalid Change it First :)";
			return-1;
		}
		if (clsDate::IsDate1EqualsToDate2(_DateFrom, _DateTo))
			return 0;

		short SwapDateFalg = 1;

		if (!clsDate::IsDate1BeforeDate2(_DateFrom, _DateTo))
		{
			clsDate::SwapDates(_DateFrom, _DateTo);
			SwapDateFalg = -1;
		}

		short TotalVacationDays = 0;

		if (clsDate::IsDate1BeforeDate2(_DateFrom, _DateTo))
		{
			if (!clsDate::IsWeekEnd(_DateFrom))
			{
				TotalVacationDays++;
			}
			_DateFrom = clsDate::IncreaseDateByOnDay(_DateFrom);
		}
		return ((IncludeLastDay ? TotalVacationDays++ : TotalVacationDays) * SwapDateFalg);
	}
	short clsDate::CalculateVacationDays(clsDate _DateTo, short IncludeLastDay)
	{
		if (!_DateTo.IsValid())
		{
			cout << "\nDate To Is Invalid Change it First :)";
			return-1;
		}
		return clsDate::CalculateVacationDays(*this, _DateTo, IncludeLastDay);
	}

	clsDate clsDate::CalculateVacationReturnDate(clsDate _DateFrom, short VacationDays)
	{
		if (!_DateFrom.IsValid())
		{
			cout << "\nDate From Is Invalid Change it First :)";
			return-1;
		}
		if (VacationDays == 0)
		{
			return _DateFrom;
		}

		clsDate ReturnDate = _DateFrom;
		short NumberOfWeekEndDays = 0;
		for (short i = 0; i < VacationDays + NumberOfWeekEndDays; i++)
		{
			if (clsDate::IsWeekEnd(ReturnDate))
				NumberOfWeekEndDays++;

			ReturnDate = clsDate::IncreaseDateByOnDay(ReturnDate);

		}
		while (clsDate::IsWeekEnd(ReturnDate))
			ReturnDate = clsDate::IncreaseDateByOnDay(ReturnDate);
		return ReturnDate;
	}
	clsDate clsDate::CalculateVacationReturnDate(short VacationDays)
	{
		return clsDate::CalculateVacationReturnDate(*this, VacationDays);
	}

	 bool clsDate::IsDate1AfterDate2(clsDate Date1, clsDate Date2)
	{
		 if (!Date1.IsValid())
		 {
			 cout << "\nDate1 Is Invalid Change it First :)";
			 return-1;
		 }

		 if (!Date2.IsValid())
		 {
			 cout << "\nDate2 Is Invalid Change it First :)";
			 return-1;
		 }

		return (Date1._Year > Date2._Year ? true : (Date1._Year == Date2._Year ? (Date1._Month > Date2._Month ? true : (Date1._Month == Date2._Month ? (Date1._Day > Date2._Day) : false)) : false));
	}
	bool clsDate::IsDate1AfterDate2(clsDate Date2)
	{
		if (!Date2.IsValid())
		{
			cout << "\nDate2 Is Invalid Change it First :)";
			return-1;
		}
		return clsDate::IsDate1AfterDate2(*this, Date2);
	}


	clsDate::enDateStatus clsDate::CompareDate(clsDate Date1, clsDate Date2)
	{
		if (IsDate1BeforeDate2(Date1, Date2))
			return enDateStatus::eBefore;
		if (IsDate1EqualsToDate2(Date1, Date2))
			return enDateStatus::eEqual;
		if (IsDate1AfterDate2(Date1, Date2))
			return enDateStatus::eAfter;

	}
	clsDate::enDateStatus clsDate::CompareDate(clsDate Date2)
	{
		return  clsDate::CompareDate(Date2);
	}

	 string clsDate::GetStringDate(clsDate _TicketTime,bool FullDate)
	{
		
		 string SDate = "";
		 SDate= to_string(_TicketTime._Day) + "/" + to_string(_TicketTime._Month) + "/" + to_string(_TicketTime._Year);
		 if (!FullDate)
			 return SDate;
		 SDate += " - " + to_string(_TicketTime._Hour)+":" + to_string(_TicketTime._Minute)+":" + to_string(_TicketTime._Second);
		return SDate;
	}
	string clsDate::GetStringDate()
	{

		return clsDate::GetStringDate(*this);
	}
	void clsDate::Print(clsDate _TicketTime)
	{
		//if (!_ValidateDateOrWarn(Date))	 return;

		cout << clsDate::GetStringDate(_TicketTime);
	}
	void clsDate::Print()
	{
		clsDate::Print(*this);
	}

//Operator Overloading

	bool clsDate::operator<(const clsDate& Date2)const
	{
		//if (!_ValidateDateOrWarn(Date2))	 return-1;

		return clsDate::IsDate1BeforeDate2(this, Date2);
	}
	bool clsDate::operator>(const clsDate& Date2)const
	{
		//if (!_ValidateDateOrWarn(Date2))	 return-1;

		return clsDate::IsDate1AfterDate2(this, Date2);
	}
	bool clsDate::operator==(const clsDate& Date2)const
	{
		//if (!_ValidateDateOrWarn(Date2))	 return-1;

		return clsDate::IsDate1EqualsToDate2(this, Date2);
	}
	
