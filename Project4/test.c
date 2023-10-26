#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<windows.h>
#include<string.h>
#include<math.h>
#include<errno.h>
//int main()
//{
//	int a, c;
//	while (scanf("%d", &a) != EOF)
//	{
//		c = a / 10;
//		switch (c)
//		{
//		case 10:
//		case 9:
//		{
//			printf("A");
//			printf("\n");
//			break;
//		}
//		case 8:
//		{
//			printf("B");
//			printf("\n");
//			break;
//		}
//		case 7:
//		{
//			printf("C");
//			printf("\n");
//			break;
//		}
//		case 6:
//		{
//			printf("D");
//			printf("\n");
//			break;
//		}
//		case 5:
//		case 4:
//		case 3:
//		case 2:
//		case 1:
//		case 0:
//		{
//			printf("E");
//			printf("\n");
//			break;
//		}
//		default:
//		{
//			printf("非法数据，请重新输入！！！");
//			printf("\n");
//			break;
//		}
//		}
//
//	}
//	return 0;
//}
//	
//int main()
//{
//    int y, m, d;
//    int a[13] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
//    scanf("%d-%d-%d", &y, &m, &d);
//    if ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0))
//    {
//        a[2] = 29;
//    }
//
//    if (d == 2 && (m > 1 && m <= 12))
//    {
//        m = m - 1;
//        d = a[m-1];
//        printf("%d-%02d-%d", y, m, d);
//        return 0;
//    }
//
//    if (d == 1 && (m > 1 && m <= 12))
//    {
//        m = m - 1;
//        d = a[m] - 1;
//        printf("%d-%02d-%d", y, m, d);
//        return 0;
//    }
//    if (d <= a[m] && d > 2 && m >= 1 && m <= 12)
//    {
//        d = d - 2;
//        printf("%d-%02d-%02d", y, m, d);
//        return 0;
//    }
//    if (d == 2 && m == 1)
//    {
//        y = y - 1;
//        d = 31;
//        printf("%d-12-%d", y, m, d);
//        return 0;
//
//    }
//    if (d == 1 && m == 1)
//    {
//        y = y - 1;
//        printf("%d-12-30", y);
//        return 0;
//    }
//
//    return 0;
//}

//#include <stdio.h>
//int rui_year(int year)
//{
//	if (year % 400 == 0 || (year % 100 != 0 && year % 4 == 0))
//	{
//		return 1;
//	}
//	return 0;
//}
//
//int main()
//{
//	int year, month, day;
//	int month_day[13] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
//	scanf("%d-%d-%d", &year, &month, &day);
//	if (rui_year(year))
//		month_day[2] = 29;
//
//	if (day == 1)
//	{
//		if (month = 1)
//		{
//			year = year - 1;
//			month = 12;
//			day = 30;
//			printf("%04d-%02d-%02d", year, month, day);
//			return 0;
//		}
//		else
//		{
//			month = month - 1;
//			day = month_day[month] - 1;
//			printf("%04d-%02d-%02d", year, month, day);
//			return 0;
//		}
//	}
//
//	else if (day == 2)
//	{
//		if (month = 1)
//		{
//			year = year - 1;
//			month = 12;
//			day = 31;
//			printf("%04d-%02d-%02d", year, month, day);
//			return 0;
//		}
//		else
//
//			month = month - 1;
//		day = month_day[month];
//		printf("%04d-%02d-%02d", year, month, day);
//		return 0;
//	}
//
//	else
//	{
//		day = day - 2;
//	}
//
//	printf("%04d-%02d-%02d", year, month, day);
//
//	return 0;
//}

int main()
{


	int a,a1=0; 
	scanf("%d",&a);
	a1 = a;
	// Add you code here
	if (a >= 0)
		printf("|%d| = %d\n", a, a1);
	else
		printf("|%d|= %d\n", a, -a1);
	return 0;
}