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

//#include <stdio.h>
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
//        d = a[m];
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
//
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
//        printf("%d-12-%d", y, d);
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
//
//
//    return 0;
//
//
//}
//void StatCharCount(char str[])
//{
//
//    int num1 = 0;
//    int num2 = 0;
//    int num3 = 0;
//    int num4 = 0;
//    int r = strlen(str);
//    for (int a = 0; a < r; a++)
//    {
//
//        if (isdigit(str[a]))
//        {
//            num1++;
//        }
//        else if (isalpha(str[a]))
//        {
//            num2++;
//        }
//        else if (isblank(str[a]))
//        {
//            num3++;
//        }
//        else
//        {
//            num4++;
//        }
//    }
//    printf("数字：%d，字母：%d，空格：%d，其他：%d", num1, num2, num3, num4);
//
//}//输入一个数组，并判断其中数字，字母，空格和其他数量
//
//
//int main()
//{
//    char str[100];
//    gets(str);
//    StatCharCount(str);
//    return 0;
//}
//
//

//int main()
//{
//	int year;
//	printf("请输入一个年份：\n");
//	scanf_s("%d", &year);
//	if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
//	printf("%d为闰年\n", year);
//	else
//		printf("%d不是闰年", year);
//	return 0;
//
//
//}

//int main(void)
//{
//	int num = 0;
//	int n = 0;
//	int arr[10] = { 0 };
//	int i = 0;
//	while (scanf("%d", &n) != EOF)
//	{
//		if (n == 0)
//		{
//			break;
//		}
//
//		if (fabs(n) >= 0 && fabs(n) <= 1000)
//		{
//		arr[i] = n;
//		i++;
//		}
//		
//	}
//
//	for (int j = 0; j < i; j++)
//	{
//		if (arr[j] == 250)
//		{
//			num = j+1;
//			printf("250是第%d个数字", num);
//			return 0;
//		}
//	}
//	printf("没有250，你个250");
//	return 0;
//}

//void Slset(struct studentNode** Sl, struct student p)
//{
//    struct studentNode* Tem = (struct studentNode*)malloc(sizeof(struct studentNode));
//    struct studentNode* pcur = *Sl;
//    if (Tem == NULL)//如果申请失败
//    {
//        return;
//    }
//
//    strcpy(Tem->name, p.name);
//    Tem->birth = p.birth;
//    Tem->next = NULL;
//
//    if (*pcur == NULL)
//    {
//        *pcur = Tem;
//        return;
//    }
//
//    while (pcur->next != NULL)//找出尾部节点，此时pcur的下一个节点为空
//    {
//        pcur = pcur->next;
//    }
//    pcur->next = Tem;
//}
//
//
//struct studentNode* CreateLinkList(struct student s[], int n)//储存了人员信息和个数
//{  // Add your code here
//    struct studentNode* Sl = NULL;//链表
//    for (int i = 0; i < n; i++)
//    {
//        Slset(&Sl, s[n]);//将链表地址和人员信息输入
//        i++;
//    }
//    return Sl; // This is temporary code. Modify it if necessary.
//}
//int main(int m, int n, int a[], int b[], int size_b)
//{
//	int c = 0, t = 0, g = 0;
//
//	for (int j = 0; j < n; j++) {
//		c = (j + 1) * 2;
//		a[j] = c;
//	}
//
//	for (int k = 0; k < n / m; k++)
//	{
//		for (; t < n; t++)
//		{
//			g = g + a[t];
//			if ((t + 1) % m == 0)
//			{
//				break;
//			}
//
//		}
//		b[k] = g / m;
//		g = 0;
//	}
//
//
//	// Add your code here
//
//
//
//	for (int i = 0; i < size_b; i++) {
//		printf("%d ", b[i]);
//	}
//}
//int main()
//{
//	int i = 0;
//	for (i = 0; i < 10; i++)
//	{
//		if (i == 5)
//		{
//			break;
//		}
//		printf("%d\n", i);
//	}
//	printf("hhh%d", i);
//}

//#include<iostream>
//using namespace std;
//int main()
//{
//	int i=0;
//	double f = 0.0;//f为新增项数
//	double sum = 0.0;//sun为中间变量
//	double pi;
//	for (i = 1;; i++)
//	{
//		f = 1.0 / (2 * i - 1);
//		if (i % 2 != 0)
//			sum += f;
//		else
//			sum -= f;
//		if (f < 1e-6)
//		{
//			break;
//		}
//	}
//	pi = 4 * sum;
//	cout << pi;
//	return 0;
//}
//int removeDuplicates(int* nums, int numsSize)
//{
//    if (numsSize)
//    {
//        return 0;
//    }
//    int j = 1;//慢指针
//    for (int i = 1; i < numsSize; i++)//快指针
//    {
//        if (nums[i] != nums[i - 1])
//        {
//            nums[j] = nums[i];
//            j++;
//        }
//    }
//}
//#include <stdio.h>
//#include <stdlib.h>

//int main()
//{
//    int n;
//    while (scanf("%d", &n) != EOF)
//    {
//        int i, j;
//        for (i = 0; i < n; i++) {
//            for (j = 1; j < n - i; j++) {
//                printf(" ");
//            }
//            for (j = 0; j < 2 * i + 1; j++) {
//                printf("*");
//            }
//            printf("\n");
//        }
//        int a, b, c;
//        for (a = 1; a <= (n - 1); a++)
//        {
//            for (b = 1; b < a + 1; b++)
//                printf(" ");
//
//
//            for (b = 1; b <= 2 * (n - a) - 1; b++)
//                printf("*");
//            printf("\n");
//        }
//
//    }
//
//
//
//
//    return 0;
//}
////
////
////struct ListNode* removeNthFromEnd(struct ListNode* head, int n)
////{
////    struct ListNode* pcur = head;
////    struct ListNode* tem = NULL;
////    while (n - 1)
////    {
////        tem = pcur;
////        pcur = (pcur)->next;
////        n--;
//    }
//    tem->next = pcur->next;
//    free(pcur);
//    pcur = NULL;
//    return head;
//}
//int main()
//{
//    int n=0;
//    while (scanf("%d", &n) != EOF)
//    {
//        for (int i = 1; i <= n; i++)
//        {
//            for (int j = 1; j <= n - i; j++)
//            {
//                printf(" ");
//            }
//            for (int k = 1; k <= 2 * i - 1; k++)
//            {
//                printf("*");
//            }
//            printf("\n");
//        }
//        for (int a = 1; a <= n - 1; a++)
//        {
//            for (int b = 1; b <= a; b++)
//            {
//                printf(" ");
//            }
//            for (int c = 1; c <= -2 * a + 2 * n - 1; c++)
//            {
//                printf("*");
//            }
//            printf("\n");
//        }
//    }
//    return 0;
//}


//int main()
//{
//
//	int a, b, c;
//	float d, x1, x2;
//	scanf("%d %d %d", &a, &b, &c);
//	d = pow(b, 2) - 4 * a * c;
//	if (d >= 0)
//	{
//		x1 = (-1 * pow(d, 0.5) - b) / (2 * a);
//		x2 = (pow(d, 0.5) - b) / (2 * a);
//		if (x1 > x2)
//			printf("实根为%.2f,%.2f", x1, x2);
//		else
//			printf("实根为%.2f,%.2f", x2, x1);
//	}
//	else
//		printf("无实根！");
//}
//int main()
//{
//	int num = 0;
//	int ch;
//	while(1)
//	{
//		ch = getchar();
//		if (ch == '*')
//		{
//			break;
//		}
//		if (ch == ' ')
//		{
//			num++;
//		}
//		
//	}
//	printf("%d", num);
//	return 0;
//}
//int main()
//{
//	char c;
//	int nb = 0;
//	int nt = 0;
//	int nl = 0;
//	while (1)
//	{
//		getchar();
//		scanf("%c", &c);
//		if (c == ' ')
//		{
//			++nb;
//		}
//		if (c == '\t')
//		{
//			++nt;
//		}
//		if (c == '\n')
//		{
//			++nl;
//		}
//		printf("%d %d %d", nb, nt, nl);
//		printf("\n");
//
//
//	}
//	printf("%d %d %d", nb, nt, nl);
//	return 0;
//}
//#include <stdio.h>
//int main()
//{
//    int n, m, a, b, c;
//    double s, h;
//
//    scanf("%d %d", &n, &m);
//    if (m > 0 && n > 0)
//    {
//        s = n;
//        h = n;
//        for (b = 2, a = 2; a <= m; a++)
//        {
//            for (n = n / 2; b <= a; b++)
//            {
//                s += n;
//            }
//        }
//
//        //求出此时高度
//        for (c = 1; c <= m; c++)
//        {
//            h = h / 4.0;
//        }
//
//    }
//
//    else
//    {
//        s = 0;
//        h = 0;
//    }
//
//    printf("%.2f\n", s);
//    printf("%.2f\n", h);
//
//
//    return 0;
//
//}
int main()
{
	int i = 0;
	int n = 9;
	double s = 0;
	for (i = 1; i <= n; i++)
	{
		if (i % 2 == 0)
		{
			s -= 1.0 / i;
		}
		if (i % 2 == 1)
		{
			s += 1.0 / i;
		}

	}
	printf("%f", s);
;}
