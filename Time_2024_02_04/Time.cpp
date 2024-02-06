#include<iostream>
using namespace std;

static int Months[13] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };

class Time
{
public:


	Time(const char* _flag,int year = 2024, int month = 1, int day = 12, int hour = 17, int minute = 38, int second = 35)
		:
		_year(year), _month(month), _day(day), _hour(hour), _minute(minute), _second(second)
	{
		printf("请输入密码\n");
		char name[15];
		cin >> name;
		if (strcmp(name, "Oyh20051102.."))
		{
			system("cls");
			for (int i = 0; i < 66; i++)
			{
				cout << "......" << endl;
			}
			cout << "你不是那个人" << endl;
			exit(502);
		}
	}

	Time(int year = 2024, int month = 1, int day = 1, int hour = 0, int minute = 0, int second = 0)
		:
		_year(year), _month(month), _day(day), _hour(hour), _minute(minute), _second(second)
	{
		Leap_year(_year);
		bool flag = true;
		while (flag)
		{
			if (_month < 1 || _month>12)
			{
				cout << "月份非法，请重新输入>>";
				cin >> _month;
				continue;
			}
			flag = false;
		}
		flag = true;
		int T = Get_month_days(_month);
		while (flag)
		{
			if (_day < 1 || _day>T)
			{
				cout << "日期非法，请重新输入>>";
				cin >> _day;
				continue;
			}
			flag = false;
		}
		flag = true;
		while (flag)
		{
			if (_hour < 0 || _hour>23)
			{
				cout << "小时非法，请重新输入>>";
				cin >> _hour;
				continue;
			}
			flag = false;
		}
		flag = true;
		while (flag)
		{
			if (_minute < 0 || _minute>59)
			{
				cout << "分钟非法，请重新输入>>";
				cin >> _minute;
				continue;
			}
			flag = false;
		}
		flag = true;
		while (flag)
		{
			if (_second < 0 || _second>59)
			{
				cout << "秒钟非法，请重新输入>>";
				cin >> _second;
				continue;
			}
			flag = false;
		}

	}


	Time(const Time& des)
	{
		_year = des._year;
		_month = des._month;
		_day = des._day;
		_hour = des._hour;
		_minute = des._minute;
		_second = des._second;
	}


	Time operator+(int days)
	{
		
		Time Temp = *this;
		if (days < 0)
		{
			int T = (-days);
			return Temp - T;
		}
		Temp._day += days;
		int _month_days = Get_month_days(Temp._month);
		while (Temp._day > _month_days)
		{
			Temp._day -= _month_days;
			Temp._month++;
			if (Temp._month > 12)
			{
				Temp._year++;
				Leap_year(Temp._year);
				Temp._month -= 12;
			}
			_month_days = Get_month_days(Temp._month);
		}
		return Temp;
	}
	

	Time& operator+=(int days)
	{
		Time T = *this;
		if (days < 0)
		{
			int T1 = (-days);
			*this = T - T1;
			return *this;
		}
		*this = T + days;
		return *this;
	}


	Time operator-(int days)
	{
		Time Temp = *this;
		if (days < 0)
		{
			int T = (-days);
			return Temp + T;
		}
		Temp._day -= days;
		int _month_days = Get_month_days(Temp._month);
		while (Temp._day <= 0 || Temp._month < 1)//判断日期
		{
			if (Temp._day == 0)
			{
				Temp._month--;
				if (Temp._month == 0)
				{
					Temp._year--;
					Leap_year(Temp._year);
					Temp._month += 12;
				}
				Temp._day = Get_month_days(Temp._month);
				break;
			}
			Temp._month--;
			if (Temp._month < 1)
			{
				Temp._year--;
				Leap_year(Temp._year);
				Temp._month += 12;
			}
			_month_days = Get_month_days(Temp._month);
			Temp._day += _month_days;

		}
		return Temp;
	}

	Time& operator++()//前置++
	{
		return (*this) += 1;
	}

	Time operator++(int)//后置++
	{
		Time Temp = *this;
		(*this) += 1;
		return Temp;
	}

	Time& operator--()//前置++
	{
		return (*this) -= 1;
	}

	Time operator--(int)//后置++
	{
		Time Temp = *this;
		(*this) -= 1;
		return Temp;
	}
	
	Time& operator-=(int days)
	{
		Time T = *this;
		if (days < 0)
		{
			int T1 = (-days);
			*this = T + T1;
			return *this;
		}
		*this = T - days;
		return *this;
	}

	bool operator >(const Time& obj)
	{
		double cmp1 = Time_sum(*this);
		double cmp2 = Time_sum(obj);
		return cmp1 > cmp2;
	}

	bool operator <(const Time& obj)
	{
		double cmp1 = Time_sum(*this);
		double cmp2 = Time_sum(obj);
		return cmp1 < cmp2;
	}

	bool operator ==(const Time& obj)
	{
		double cmp1 = Time_sum(*this);
		double cmp2 = Time_sum(obj);
		return cmp1 == cmp2;
	}

	bool operator !=(const Time& obj)
	{
		double cmp1 = Time_sum(*this);
		double cmp2 = Time_sum(obj);
		return !(cmp1 == cmp2);
	}

	bool operator >=(const Time& obj)
	{
		return (*this) > obj || (*this) == obj;
	}

	bool operator <=(const Time& obj)
	{
		return (*this) < obj || (*this) == obj;
	}

	int operator-(const Time& obj)
	{
		int sum = 0;
		Time Temp1 = *this;//大日期
		Time Temp2 = obj;//小日期
		if (_year - obj._year < 0)
		{
			Temp1 = obj;//大日期
			Temp2 = *this;//小日期
		}
		for (int i = Temp2._year ; i < Temp1._year; i++)//获得小日期到大日期的天数
		{
			Leap_year(i);
			sum += Get_year_days_sum(i);
		}
		Leap_year(Temp1._year);
		for (int k = 1; k < Temp1._month; k++)//加下一年的天数
		{
			sum += Get_month_days(k);
		}
		sum += Temp1._day;
		Leap_year(Temp2._year);
		for (int j = 1; j < Temp2._month; j++)
		{
			sum -= Get_month_days(j);
		}
		sum -= Temp2._day;
		return abs(sum);
	}

	Time& Current_time()
	{
		int time_stamp = (int)time(nullptr);
		time_stamp -= 31507200;//减去1970年1月1号08点00分00秒至1970年结束过去的秒钟数
		int year = 1971;
		int month = 1;
		int day = 1;
		int hour = 0;
		int minute = 0;
		int second = 0;
		while (true)//算年份
		{
			if (year % 400 == 0 || year % 4 == 0 && year % 100 != 0)
			{
				if (time_stamp < 31536000)
				{
					break;
				}
				time_stamp -= 31622400;
				year++;
			}
			else
			{
				if (time_stamp < 31622400)
				{
					break;
				}
				time_stamp -= 31536000;
				year++;
			}
		}
		Leap_year(year);
		while (true)//算月份
		{
			if (time_stamp < Get_month_second_sum(month))
			{
				break;
			}
			time_stamp -= Get_month_second_sum(month);
			month++;
		}

		while (true)//算天数
		{
			if (time_stamp < 86400)
			{
				break;
			}
			time_stamp -= 86400;
			day++;
		}

		while (true)
		{
			if (time_stamp < 3600)
			{
				break;
			}
			time_stamp -= 3600;
			hour++;
		}
		while (true)
		{
			if (time_stamp < 60)
			{
				break;
			}
			time_stamp -= 60;
			minute++;
		}
		second = time_stamp;
		_year = year;
		_month = month;
		_day = day;
		_hour = hour;
		_minute = minute;
		_second = second;
		return *this;
	}

	
	void Print()
	{
		cout << _year << "年";
		cout << _month << "月";
		cout << _day << "日";
		cout << _hour << "时";
		cout << _minute << "分";
		cout << _second << "秒" << endl;
	}//输出时间信息


	~Time()
	{
		_year = 2024;
		_month = 1;
		_day = 12;
		_hour = 17;
		_minute = 38;
		_second = 35;
	}
	

private:
	int _year;
	int _month;
	int _day;
	int _hour;
	int _minute;
	int _second;
	void Leap_year(int _year)
	{
		if (_year % 400 == 0 || _year % 4 == 0 && _year % 100 != 0)
		{
			Months[2] = 29;
		}
		else
		{
			Months[2] = 28;
		}
	}

	inline int Get_month_days(int month)
	{
		return Months[month];
	}


	inline int Get_month_second_sum(int months)
	{
		return Get_month_days(months) * 24 * 60 * 60;
	}


	int Get_year_days_sum(int year)
	{
		int sum = 0;
		for (int i = 1; i < 13; i++)
		{
			sum += Months[i];
		}
		return sum;
	}

	inline double Time_sum(const Time& obj)
	{
		return obj._year * 400 + obj._month * 40 + obj._day + obj._hour * 0.1 + obj._minute * 0.01 + obj._second * 0.001;
	}


};


