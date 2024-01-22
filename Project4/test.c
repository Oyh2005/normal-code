#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>
#include<time.h>
#include<windows.h>
#include<string.h>
#include<math.h>
#include<assert.h>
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
//int main()
//{
//	int i = 0;
//	int n = 9;
//	double s = 0;
//	for (i = 1; i <= n; i++)
//	{
//		if (i % 2 == 0)
//		{
//			s -= 1.0 / i;
//		}
//		if (i % 2 == 1)
//		{
//			s += 1.0 / i;
//		}
//
//	}
//	printf("%f", s);
//;}

//void my_strcat(char des[], char sor[])
//{
//	int num1 = strlen(des);
//	int num2 = strlen(sor);
//	for (int i = 0; i < num2; i++)
//	{
//		des[num1] = sor[i];
//		num1++;
//	}
//	des[num1 + num2] = '\0';
//}
//
//int main()
//{
//	char arr1[100] = { "Hello " };
//	char arr2[100] = { "World" };
//	my_strcat(arr1, arr2);
//	printf("%s", arr1);
//	return 0;
//}



//void my_bubble_sort(int* str)
//{
//	int str_size = strlen(str);
//	int Tem = 0;
//	for (int i = 0; i < str_size; i++)
//	{
//		for (int j = 0; j < str_size - i - 1; j++)
//		{
//			if (abs(str[j]) < abs(str[j + 1]))
//			{
//				Tem = str[j];
//				str[j] = str[j + 1];
//				str[j + 1] = Tem;
//			}
//		}
//	}
//
//}
//
//
//int main()
//{
//	int num[100] = { 0 };
//	int n = 0;
//	int i = 0;
//	scanf("%d", &n);
//	int n1 = n;
//	while (n)
//	{
//		scanf("%d", &num[i]);
//		i++;
//		n--;
//	}
//	i = 0;
//
//	my_bubble_sort(num);
//	while (n1)
//	{
//		printf("%d ", num[i]);
//		i++;
//		n1--;
//	}
//	return 0;
//}


//void my_bubble_sort(int* str,int num)
//{
//	int str_size = num;
//	int Tem = 0;
//	for (int i = 0; i < str_size; i++)
//	{
//		for (int j = 0; j < str_size - i - 1; j++)
//		{
//			if (abs(str[j]) < abs(str[j + 1]))
//			{
//				Tem = str[j];
//				str[j] = str[j + 1];
//				str[j + 1] = Tem;
//			}
//		}
//	}
//
//}
//
//
//int main()
//{
//	int num[100] = { 0 };
//	int n = 0;
//	int i = 0;
//	while (scanf("%d", &n)!=EOF)
//	{
//		for (i = 0; i < n; i++)
//		{
//			scanf("%d", &num[i]);
//		}
//		
//		my_bubble_sort(num, n);
//		for (i = 0; i < n; i++)
//		{
//			printf("%d ", num[i]);
//		}
//		printf("\n");
//	}
//	return 0;
//}

//int min_lcm(int num1,int num2)//最小公约数
//{
//	
//	while (num2!=0)
//	{
//		int num3 = num1 % num2;
//		num1 = num2;
//		num2 = num3;
//	}
//	return num1;
//}
//
//int max_gcb(int num1, int num2)
//{
//	return (num1 * num2) / (min_lcm(num1, num2));
//}
//
//int main()
//{
//	int num1 = 0;
//	int num2 = 0;
//	while (scanf("%d %d", &num1, &num2) != EOF)
//	{
//		int lcm=min_lcm(num1,num2);
//
//		int gcb = max_gcb(num1, num2);
//		printf("%d %d\n", lcm, gcb);
//	}
//	return 0;
//}
//int main()
//{
//	int n, a[110];
//	int i, j;
//	scanf_s("%d", &n);
//	while (n)
//	{
//		for (i = 0; i < n; i++)
//		{
//			scanf_s("%d", &a[i]);
//		}
//		for (i = 0; i < n - 1; i++)
//		{
//			for (j = 0; j < n - i - 1; j++)
//			{
//				if (abs(a[j]) < abs(a[j + 1]))
//				{
//					int t = a[j];
//					a[j] = a[j + 1];
//					a[j + 1] = t;
//				}
//			}
//		}
//		for (i = 0; i < n; i++)
//		{
//			printf("%d ", a[i]);
//		}
//		scanf_s("%d", &n);
//	}
//	return 0;
//}



//int main()
//{
//	int n;
//	int a[105];
//	int i, t,j;
//	scanf("%d",& n);
//	while (n)
//	{
//		for (i = 0; i < n; i++)
//		{
//			scanf("%d", &a[i]);
//		}
//			
//		for (i = 0; i < n - 1; i++)
//		{
//			for (j = 0; j < n - i - 1; j++)
//			{
//				if (abs(a[i]) < abs(a[j+1]))
//				{
//					t = a[j];
//					a[j] = a[j + 1];
//					a[j + 1] = t;
//
//				}
//			
//
//			}
//
//		}
//		for (i = 0; i < n; i++)
//		{
//			printf("%d ", a[i]);
//		}
//		printf("\n");
//		scanf("%d", &n);
//	}
//	return 0;
//}

//int main()
//{
//	int n = 1;
//	float pi = 0;
//	float a = 0;
//	float b = 4.0;
//	int c = 0;
//	c = 2 * n - 1;
//	for (int i = 1; i <= c; i += 2)
//	{
//		a = b / i;
//		pi += a;
//		b *= -1;
//	}
//	printf("%d %.3f", n, pi);
//
//}

//int Hanoi(int n,int sou[],int des1[], int des2[])
//{
//
//
//
//
//}
//
//int main()
//{
//	int n = 0;
//	int hanoi[70] = { 0 };
//	int contain1[70] = { 0 };
//	int contain2[70] = { 0 };
//	scanf('%d', &n);
//	for (int i = 1; i <= n; i++)
//	{
//		hanoi[i-1] = i;
//	}
//	printf("%s",hanoi);
//	Hanoi(n,hanoi,contain1, contain2);
//	printf("%s", contain1);
//	return 0;
//}
//void input(int number[10], char name[10][20])
//{
//    int i;
//    for (i = 0; i < 10; i++)
//    {
//        scanf("%d", &number[i]);
//        getchar();
//        gets(name[i]);
//    }
//}
//
//void sort(int number[10], char name[10][20])
//{
//    int i, j, k;
//    char tt[20];
//    for (i = 1; i <= 10; i++)
//    {
//        for (j = 0; j < 9 - i; j++)
//        {
//            if (number[j] > number[j + 1])
//            {
//                k = number[j];
//                number[j] = number[j + 1];
//                number[j + 1] = k;
//                strcpy(tt, name[j]);
//                strcpy(name[j], name[j + 1]);
//                strcpy(name[j + 1], tt);
//            }
//        }
//
//    }
//}
//
//
//
//
//int main()
//{
//    int n = 10;
//    int number[10];
//    char name[10][20];
//    input(number, name);
//    for (int i = 0; i < n; i++)
//    {
//        printf("%d %s\n", number[i], name[i]);
//    }
//
//    return 0;
//}

//void input(int number[10], char name[10][20])
//{
//    int i;
//    for (i = 0; i < 10; i++)
//    {
//        printf("请输入人员信息\n");
//        printf("工号\n");
//        scanf("%d", &number[i]);
//        printf("姓名\n");
//        scanf("%s", name[i]);
//    }
//    printf("输入完毕\n");
//}
//
//void sort(int number[10], char name[10][20])
//{
//    int i, j, k;
//    char tt[20];
//    for (i = 0; i < 9; i++)
//    {
//        for (j = 0; j < 9 - i; j++)
//        {
//            if (number[j] > number[j + 1])
//            {
//                k = number[j];
//                number[j] = number[j + 1];
//                number[j + 1] = k;
//                strcpy(tt, name[j]);
//                strcpy(name[j], name[j + 1]);
//                strcpy(name[j + 1], tt);
//            }
//        }
//
//    }
//}
//
//void my_print(char name[10][20], int number[10])
//{
//    for (int i = 0; i < 10; i++)
//    {
//        printf("工号：%d 姓名：%s\n", number[i], name[i]);
//    }
//
//}
//
//
//int main()
//{
//    int n;
//    int number[10];
//    char name[10][20];
//    input(number, name);
//    my_print(name, number);
//    sort(number, name);
//    my_print(name, number);
//  
//
//    return 0;
//}

//#include <stdio.h>
//#include <stdlib.h>
//void input(int number[10], char name[10][20])
//{
//    int i;
//    for (i = 0; i < 10; i++)
//    {
//        printf("请输入人员信息\n");
//        printf("职工号\n");
//        scanf("%d", &number[i]);
//        printf("姓名\n");
//        scanf("%s", name[i]);
//    }
//    printf("输入完毕\n");
//}
//void sort(int number[10], char name[10][20])
//{
//    int i, j, k;
//    char tt[20];
//    for (i = 0; i < 9; i++)
//    {
//        for (j = 0; j < 9 - i; j++)
//        {
//            if (number[j] > number[j + 1])
//            {
//                k = number[j];
//                number[j] = number[j + 1];
//                number[j + 1] = k;
//                strcpy(tt, name[j]);
//                strcpy(name[j], name[j + 1]);
//                strcpy(name[j + 1], tt);
//            }
//        }
//
//    }
//}
//void my_print(char name[10][20], int number[10])
//{
//    for (int i = 0; i < 10; i++)
//    {
//        printf("职工号：%d 姓名：%s\n", number[i], name[i]);
//    }
//
//}
//void search(int number[10], char name[10][20], int x)
//{
//    int left, right, mid;
//    right = 9;
//    left = 0;
//    while (left <= right)
//    {
//        mid = (left + right) / 2;
//        if (x == number[mid])
//        {
//            printf("职工号：%d,名字为：%s\n", x, name[mid]);
//            return;
//        }
//        else if (x > number[mid])
//        {
//            left = mid + 1;
//        }
//        else if (x < number[mid])
//        {
//            right = mid - 1;
//        }
//    }
//}
//
//int main()
//{
//    int num;
//    int number[10];
//    char name[10][20];
//    input(number, name);
//    my_print(name, number);
//    sort(number, name);
//    my_print(name, number);
//    printf("请输入你要查找的职工号\n");
//    scanf("%d", &num);
//    search(number, name, num);
//
//    return 0;
//}

//void input(char name[][20], int num[])
//{
//    for ( int i = 0; i < 10; i++) {
//        printf("输入姓名:\n");
//        scanf("%s", name[i]);
//        printf("输入工号:\n");
//        scanf("%d", &num[i]);
//    }
//    printf("输入完毕");
//}
//
//
//void sort(char name[][20], int num[])
//{
//    int temp = 0;
//    char tm[20];
//    for (int i = 0; i < 9; i++)
//    {
//        for (int j = 0; j < 9 - i; j++)
//        {
//            if (num[j] > num[j + 1])
//            {
//                temp = num[j];
//                num[j] = num[j + 1];
//                num[j + 1] = temp;
//                strcpy(tm, name[j]);
//                strcpy(name[j], name[j + 1]);
//                strcpy(name[j + 1], tm);
//            }
//        }
//    }
//    printf("排序完成\n");
//}
//
//
//void search(char name[][20], int num[], int x)
//{
//    int left, right, mid;
//    left = 0;
//    right = 10;
//    while (left <= right)
//    {
//        mid = (left + right) / 2;
//        if (x == num[mid])
//        {
//            printf("%s\n", name[mid]);
//            return;
//        }
//        else if (x > num[mid])
//        {
//            left = mid + 1;
//        }
//        else if (x < num[mid])
//        {
//            right = mid - 1;
//        }
//
//    }
//    printf("查无此人!\n");
//}
//
//int main()
//{
//    char name[10][20];//存储人名
//    int num[10];//存储工号
//    int judge = 0;
//    do
//    {
//        scanf("%d", &judge);
//        switch (judge)
//        {
//        case 1:
//        {
//            input(name, num);
//            break;
//        }
//        case 2:
//        {
//            sort(name, num);
//            break;
//        }
//        case 3:
//        {
//            int number = 0;
//            scanf("%d", &number);
//            search(name, num, number);
//            break;
//        }
//        default:
//        {
//            printf("拜拜");
//            break;
//        }
//
//        }
//    } while (judge);
//    
//    return 0;
//}

//#include <stdio.h>
//#include <stdlib.h>
//#include<string.h>
//void input(int number[10], char name[10][20])
//{
//    int i;
//    for (i = 0; i < 10; i++)
//    {
//        scanf("%d %s", &number[i], &name[i]);
//    }
//}
//void sort(int number[10], char name[10][20])
//{
//    int i, j, t;
//    char tt[20];
//    for (i = 0; i < 9; i++)
//    {
//        for (j = 0; j < 9 - i; j++)
//        {
//            if (number[j] > number[j + 1])
//            {
//                t = number[j];
//                number[j] = number[j + 1];
//                number[j + 1] = t;
//                strcpy(tt, name[j]);
//                strcpy(name[j], name[j + 1]);
//                strcpy(name[j + 1], tt);
//            }
//        }
//    }
//}
//void print_s(int number[10], char name[10][20])
//{
//    for (int i = 0; i < 10; i++)
//    {
//        printf("工号：%d 名字：%s\n", number[i], name[i]);
//    }
//    printf("打印完毕\n");
//}
//
//void search(int number[10], char name[10][20], int x)
//{
//    int l=0, r=9, m=0;
//    while (l <= r)
//    {
//        m = (l + r) / 2;
//        if (x == number[m])
//        {
//            printf("名字是：%s", name[m]);
//            return;
//        }
//        else if (x < number[m])
//        {
//            r = m - 1;
//        }
//        else if (x > number[m])
//        {
//            l = m + 1;
//        }
//    }
//    printf("查无此人\n");
//}
//int main()
//{
//    int number[10], num;
//    char name[10][20];
//    input(number, name);
//    print_s(number, name);
//    sort(number, name);
//    print_s(number, name);
//    printf("请输入要查找的员工号\n");
//    scanf("%d", &num);
//    search(number, name, num);
//    return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
//#include <string.h>
//void input(char na[][20], int nu[]);
//void sorts(char na[][20], int nu[]);
//void my_print(int num[], char name[10][20]);
//void search(char na[][20], int nu[], int x);
//int main()
//{
//    char name[10][20];
//    int num[10], numb;
//    input(name, num);
//    my_print(num, name);
//    sorts(name, num);
//    my_print(num, name);
//    printf("Input your number:");
//    scanf("%d", &numb);
//    search(name, num, numb);
//    return 0;
//}
//void my_print(int num[], char name[10][20])
//{
//    for (int i = 0; i < 10; i++)
//    {
//        printf("姓名:%s ", name[i]);
//        printf("工号:%d\n", num[i]);
//    }
//}
//
//void input(char na[][20], int nu[])
//{
//    int i;
//    for (i = 0; i < 10; i++)
//    {
//        printf("Input No.%d name:", i + 1);
//        scanf("%s", na[i]);
//        printf("Input No.%d number:", i + 1);
//        scanf("%d", &nu[i]);
//    }
//}
//
//
//void sorts(char na[][20], int nu[])
//{
//    int i, j, temp;
//    char tm[20];
//    for (i = 0; i < 9; i++)
//    {
//        for (j = 0; j < 9 - i; j++)
//        {
//            if (nu[j] > nu[j + 1])
//            {
//                temp = nu[j];
//                nu[j] = nu[j + 1];
//                nu[j + 1] = temp;
//                strcpy(tm, na[j]);
//                strcpy(na[j], na[j + 1]);
//                strcpy(na[j + 1], tm);
//            }
//        }
//    }
//
//}
//
//void search(char na[][20], int nu[], int x)
//{
//    int low, high, mid;
//    low = 0;
//    high = 9;
//    while (low <= high)
//    {
//        mid = (low + high) / 2;
//        if (x > nu[mid])
//            low = mid + 1;
//        else if (x < nu[mid])
//            high = mid - 1;
//        else if (x == nu[mid])
//        {
//            printf("%s\n", na[mid]);
//            break;
//        }
//    }
//    if (x != nu[mid])
//        printf("No match!\n");
//}

//int main(void)
//{
//    int x, y;
//    double a, b;
//    char op;
//    printf("Type in an expression:");
//    scanf("%lf", &a);
//    scanf("%c", &op);
//    scanf("%lf", &b);
//    x = a / 1;
//    y = b / 1;
//    if (b != 0)
//    {
//        switch (op) 
//        {
//        case'+':
//            printf("=%d\n", x + y);
//            break;
//        case'-':
//            printf("=%d\n", x - y);
//            break;
//        case'*':
//            printf("=%d\n", x * y);
//            break;
//        case'/':
//            printf("=%d\n", x / y);
//            break;
//        }
//    }
//    else 
//    {
//        printf("Divisor can be 0!\n");
//    }
//
//    return 0;
//}

//void exchange(int num)
//{
//	if (num == 0)
//	{
//		return;
//	}
//	exchange(num / 10);
//	char str;
//	str = num % 10 + '0';
//	printf("%c", str);	
//}
//
//int main()
//{
//	int num = 0;
//	scanf("%d", &num);
//	exchange(num);
//	return 0;
//}

//void putint(int* arr)//进行元素输入
//{
//	for (int i = 0; i < 10; i++)
//	{
//		scanf("%d", &arr[i]);
//	}
//	printf("输入完成\n");
//}
//
//
//
//void Find_change_MAX(int* arr)//找到最大的数
//{
//	int max = arr[0];
//	int flag = 0;
//	for (int i = 0; i < 10; i++)
//	{
//		if (max < arr[i])
//		{
//			 flag = i;
//			 max=arr[i];
//		}
//	}
//	int Tem = arr[9];
//	arr[9] = arr[flag];
//	arr[flag] = Tem;
//}
//
//
//void Find_exchange_MIN(int* arr)//找到最小的数
//{
//	int min = arr[0];
//	int flag = 0;
//	for (int i = 0; i < 10; i++)
//	{
//		if (min > arr[i])
//		{
//			flag = i;
//			min = arr[i];
//		}
//	}
//	int Tem = arr[flag];
//	arr[flag] = arr[0];
//	arr[0] = Tem;
//}
//void print_arr(int* arr)
//{
//	for (int i = 0; i < 10; i++)
//	{
//		printf("%d\n", arr[i]);
//	}
//	printf("打印完毕\n");
//}
//int main()
//{
//	int* arr= (int*)malloc(sizeof(int) * 11);
//	putint(arr);//输入元素
//	Find_change_MAX(arr);//找到最小并与第一个数交换
//	Find_exchange_MIN(arr);//找到最大并与最后一个数交换
//	print_arr(arr);
//	return 0;
//}
//int main()
//{
//	int n = 0;
//	int num = 0;
//	scanf("%d", &n);
//	while (n != 1)
//	{
//		if (n % 2 == 0)
//		{
//			n /= 2;
//		}
//		else
//		{
//			n = n * 3 + 1;
//		}
//		num++;
//	}
//	printf("%d\n", num);
//	return 0;
//}
//int main()
//{
//	char arr[40] = { "aabbbccdddiissafll" };
//	char newarr[40] = { 0 };
//	int str = strlen(arr);
//	int judge = 0;
//	for (int i = 1; i <= str; i++)
//	{
//		if (arr[i - 1] != arr[i])
//		{
//			newarr[judge] = arr[i-1];
//			judge++;
//		}
//	}
//	printf("%s", newarr);
//	return 0;
//}
//int main()
//{
//	char a[20] = { "Hello world!" };
//	char b[6] = { "Hello" };
//	int str = strlen(a);
//	int num = 0;
//	for (int i = 0; i < str; i++)
//	{
//		if (a[i] == b[0])
//		{
//			int judge = i;
//			int pos = 1;
//			int flag = 1;
//			for (int j = judge+1; j < judge + strlen(b); j++)
//			{
//				if (a[j] != b[pos])
//				{
//					flag = 0;
//					break;
//				}
//				pos++;
//				
//			}
//			if (flag)
//			{
//				for (int y = 0; y < strlen(b); y++)
//				{
//					for (int h = i + 1; h < str; h++)
//					{
//						a[h - 1] = a[h];
//					}
//				}
//				num++;
//				i--;
//			}
//			
//		
//		}
//
//	}
//	for (int i = str - num * strlen(b); i < str; i++)
//	{
//		a[i] = '\0';
//	}
//	printf("%s", a);
//	return 0;
//}

//typedef int Date;
//
//typedef struct //定义队列
//{
//    Date* date;//数据域
//    int front;//队列的头
//    int rear;//队列的尾
//    int size;//队列中元素数量
//}Queue;
//
//typedef struct//定义栈，栈由两个队列实现
//{
//    Queue* queue1;
//    Queue* queue2;
//} MyStack;
//
//Queue* init_queue()//传入需要初始化的队列，还有需要给与的空间大小的权重
//{
//    Queue* obj = (Queue*)malloc(sizeof(Queue));//给队列分配空间
//    obj->date = (Date*)malloc(sizeof(Date));//给队列的数据域分配空间
//    obj->front = -1;
//    obj->rear = -1;
//    obj->size = 1;
//    return obj;
//}
//
//bool empty_queue(Queue* obj)//判断队列是否为空
//{
//    return obj->front == -1;
//}
//
//bool judeg_exp_queue(Queue* obj)//判断队列空间是否已满
//{
//    assert(obj);
//    if (obj->rear + 1 == obj->size)
//    {
//        return true;
//    }
//    return false;
//}
//
//void exp_queue(Queue* obj)//队列满了则扩容
//{
//    if (judeg_exp_queue(obj))
//    {
//        obj->size *= 2;
//        obj->date = (Date*)realloc(obj->date, sizeof(Date) * obj->size);
//    }
//}
//
//void push_queue(Queue* obj, Date x)
//{
//    obj->front = 0;
//    obj->rear++;
//    obj->date[obj->rear] = x;
//}
//
//MyStack* myStackCreate()
//{
//    MyStack* My_stack = (MyStack*)malloc(sizeof(MyStack));// 给新栈分配空间，给栈的两个队列初始化
//    My_stack->queue1 = init_queue();
//    My_stack->queue1 = init_queue();//对两个队列初始化
//    return My_stack;
//}
//
//void myStackPush(MyStack* obj, int x)
//{
//    exp_queue(obj->queue1);
//    exp_queue(obj->queue2);
//    if (empty_queue(obj->queue1))//两个队列，哪个为空插哪个
//    {
//        push_queue(obj->queue1, x);
//    }
//    else
//    {
//        push_queue(obj->queue2, x);
//    }
//
//}
//
//int myStackPop(MyStack* obj)
//{
//
//    if (empty_queue(obj->queue2))
//    {
//        Date Tem = obj->queue2->date[obj->queue2->rear];
//        obj->queue2->rear--;
//        if (obj->queue2->rear == -1)
//        {
//            obj->queue2->front = -1;
//        }
//        return Tem;
//    }
//    else
//    {
//        Date Tem = obj->queue1->date[obj->queue1->rear];
//        obj->queue1->rear--;
//        if (obj->queue1->rear == -1)
//        {
//            obj->queue2->front = -1;
//        }
//        return Tem;
//    }
//}
//
//int myStackTop(MyStack* obj)
//{
//    if (!empty_queue(obj->queue2))
//    {
//        return obj->queue2->date[obj->queue2->rear];
//    }
//    else
//    {
//        return obj->queue1->date[obj->queue1->rear];
//    }
//}
//
//bool myStackEmpty(MyStack* obj)
//{
//    if (obj->queue1->rear == -1)
//    {
//        return true;
//    }
//    return false;
//}
//
//void myStackFree(MyStack* obj)
//{
//    obj->queue1->front = -1;
//    obj->queue1->rear = -1;
//    obj->queue1->size = 0;
//    free(obj->queue1);
//    obj->queue2->front = -1;
//    obj->queue2->rear = -1;
//    obj->queue2->size = 0;
//    free(obj->queue2);
//}
//int main()
//{
//    return 0;
//}
//int main(int n, float pi2)
//{
//    n = 7;
//    pi2 = 0;
//    float num1 = 1;
//    float num2 = 1;
//    int j = 1;
//    for (float i = 1; i <= n+1 ; i++)
//    {
//        if (i == 1)
//        {
//            num1 *= i;
//        }
//        if (i >= 2)
//        {
//
//            num1 *= (i - 1);
//        }
//        num2 *= j;
//        pi2 += (num1 / num2);
//        j += 2;
//
//    }
//
//    printf("n=%d,pi2=%f", n, pi2);
//}
//int main(int n, float s)
//{  //Add your code here
//    n = 6;
//    s = 0;
//    for (double i = 1; i <= n; i++)
//    {
//        int a = 1;
//        int b = 1;
//        int c = 0;
//        double mda = i;
//        while (i)
//        {
//            c = a + b;
//            a = b;
//            b = c;
//            i--;
//        }
//        i = mda;
//        s += (c / i);
//    }
//    printf("n=%d,s=%f", n, s);
//}

//typedef struct Student
//{
//	int num;
//	float score;
//	struct Student* next;
//}STU;
//
//STU* creat()
//{
//	STU* head;
//	STU* p1;
//	STU* p2;
//	int n = 0;
//	p1 = p2 = (STU*)malloc(sizeof(STU));
//	scanf("%d%f", &p1->num, &p1->score);
//	head = NULL;
//	while (p1->num != 0)
//	{
//		n += 1;
//		if (n == 1)
//		{
//			head = p1;
//		}
//		else
//		{
//			p2->next = p1;
//		}
//		p2 = p1;
//		p1 = (STU*)malloc(sizeof(STU));
//		scanf("%d%f", &p1->num, &p1->score);
//	}
//	p2->next = NULL;
//	return head;
//}
//
//int main()
//{
//	STU* per = creat();
//	printf("%d %f ", per->num, per->score);
//}
//void input(char name[][20], int num[])
//{
//	for (int i = 0; i < 10; i++)
//	{
//		printf("输入姓名：\n");
//		scanf("%s", name[i]);
//		printf("输入工号：\n");
//		scanf("%d", &num[i]);
//	}
//	printf("输入完毕\n");
//}
//
//void sort(char name[][20], int num[])
//{
//	int temp = 0;
//	char tm[20] ;
//	for (int i = 0; i < 9; i++)
//	{
//		for (int j = 0; j < 9 - i; j++)
//		{
//			if (num[j] > num[j + 1])
//			{
//				temp = num[j]; 
//				num[j] = num[j + 1];
//				num[j + 1] = temp; 
//				strcpy(tm, name[j]);
//				strcpy(name[j], name[j + 1]);
//				strcpy(name[j + 1], tm);
//			}
//		}
//	}
//	
//	printf("排序完成\n");
//}

//void search(char name[][20], int num[], int x)
//{
//	int left, right, mid;
//	left = 0;
//	right = 10;
//	while (left <= right)
//	{
//		mid = (left + right) / 2;
//		if (x == num[mid])
//		{
//			printf("%s\n", name[mid]);
//			return;
//
//		}
//		else if (x > num[mid])
//		{
//			left = mid + 1;
//		}
//		else if (x < num[mid])
//		{
//			right = mid - 1;
//		}
//	}
//	printf("查无此人!\n");
//}
//#define MAX_NUM 10
//#define MAX_SCORE 2
//struct Student//定义链表结点
//{
//	char num[MAX_NUM];
//	int score[MAX_SCORE];
//
//	struct Student* next;
//};
//struct Student* creat(int n)
//{
//	if (n <= 0)
//	{
//		return NULL;
//	}
//	struct Student* Stu = (struct Student*)malloc(sizeof(struct Student));//头结点
//	scanf("%s", Stu->num);
//	scanf("%d", &Stu->score[0]);
//	scanf("%d", &Stu->score[1]);
//	Stu->next = NULL;
//	struct Student* pcur = Stu;
//	for (int i = 1; i < n; i++)
//	{
//		struct Student* Tem = (struct Student*)malloc(sizeof(struct Student));
//		scanf("%s", Tem->num);
//		scanf("%d", &Tem->score[0]);
//		scanf("%d", &Tem->score[1]);
//		Tem->next = NULL;
//		pcur->next = Tem;
//		pcur = pcur->next;
//	}
//	return Stu;
//}
//
//void print_Max(struct Student* head)
//{
//	struct Student* max_score = head;
//	struct Student* pcur = head;
//	while (pcur->next != NULL)
//	{
//		int sum1 = pcur->score[0] + pcur->score[1];
//		int sum2 = pcur->next->score[0] + pcur->next->score[1];
//		if (sum1 > sum2)
//		{
//			max_score = pcur;
//		}
//		else
//		{
//			max_score = pcur->next;
//		}
//	}
//	printf("%s", max_score->num);
//	printf("%d", max_score->score[0]);
//	printf("%d", max_score->score[1]);
//}
//
//int main()
//{
//	return 0;
//}

//struct FinanceRecord
//{
//	char account[50];		//账户名称
//	char date[25];		//日期
//	double balance;		//余额
//	double income;		//收入
//	double expense;		//支出
//};
//struct FinanceRecord records[1000];
//int recordnum = 0;
//
//void addFinanceRecord()
//{
//
//	struct FinanceRecord record;
//	printf("请输入账户名称:");
//	scanf("%s", record.account);
//	printf("请输入日期（格式YYYY-MM-DD）:");
//	scanf("%s", record.date);
//	printf("请输入账户余额:");
//	scanf("%lf", &record.balance);
//	printf("请输入收入:");
//	scanf("%lf", &record.income);
//	printf("请输入支出:");
//	scanf("%lf", &record.expense);
//	//将上面输入的记录到record[recordnum]中
//	if (recordnum < 1000)
//	{
//		strcpy_s(records[recordnum].account, record.account);
//		strcpy_s(records[recordnum].date, record.date);
//		records[recordnum].balance = record.balance;
//		records[recordnum].income = record.income;
//		records[recordnum].expense = record.expense;
//		recordnum++;
//	}
//	//可记录的上限为MAX_RECORD，若超过这个值将不会再记录
//	else
//	{
//		printf("可记录的财务记录已达上限。\n");
//	}
//}
//
//
//
//int main()
//{
//	while (1)
//	{
//		char choose;
//		printf("1. 添加记录\n");
//		printf("2. 查询记录\n");
//		printf("3. 计算账户余额\n");
//		printf("4. 统计收支\n");
//		printf("5. 退出\n");
//		printf("请选择：");
//		scanf("%s", &choose);
//		if (choose == '1')
//		{
//			addFinanceRecord();
//		}
//		else if (choose == '2')
//		{
//			char* p1, * p2, account[50], date[25];
//			p1 = &account[50];
//			p2 = &date[25];
//			printf("账户名称（若没有输入0）：");
//			scanf("%s", &account[0]);
//			printf("日期（若没有输入0）：");
//			scanf("%s", &date[0]);
//			lookupFinanceRecord(p1, p2);
//		}
//		else if (choose == '3')
//		{
//			char* p3, name[25];
//			p3 = &name[25];
//			printf("账户名称（若没有直接回车）：");
//			scanf("%s", &name[0]);
//			calculateFinanceRecord(p3);
//		}
//		else if (choose == '4')
//		{
//			char* from, * to, start[25], end[25];
//			from = &start[25];
//			to = &end[25];
//			scanf("%s%s", &start[0], &end[0]);
//			statisticFinanceRecord(from, to);
//		}
//		else if (choose == '5')
//		{
//			FILE* outputFile = fopen("finance_records.txt", "w");
//			if (outputFile != NULL)
//			{
//				for (int i = 0; i < recordnum; i++)
//				{
//					fprintf(outputFile, "%s %s %.2lf %.2lf %.2lf\n", records[i].account, records[i].date, records[i].balance, records[i].income, records[i].expense);
//				}
//				fclose(outputFile);
//			}
//		}
//		else
//		{
//			printf("无效选择，请重新输入。\n");
//		}
//	}
//}

//typedef struct MENU
//{
//    char name[20];
//    int price;
//    char type[10];
//    struct MENU* next;
//}MU;
//int main()
//{
//    int i;
//    char input[50];
//    MU* T = (MU*)malloc(sizeof(MU));//这部分是文件读入，将数据读入文件
//    FILE* fp = fopen("mune", "w");
//    for (i = 0; i < 20; i++)
//    {
//        printf("Enter name,price,type Or 'EDN'to stop\n");
//        scanf("%[^\n]", input);
//        if (strcmp(input, "EDN") == 0)
//        {
//            break;
//        }
//        scanf("%s", T->name);
//        scanf("%d", &T->price);
//        scanf("%s", T->type);
//        fprintf(fp, "%s %d %s\n", T->name, T->price, T->type);
//    }
//    fclose(fp);
//    //这部分是文件读出，将数据从文件中读出到系统
//    MU* T1 = (MU*)malloc(sizeof(MU));
//    fp = fopen("mune", "r");
//    for (i = 0; i < 20; i++)
//    {
//        fscanf(fp, "%s %d %s\n", T1->name, &T->price, T1->type);
//        printf("%s %d %s", T1->name, T->price, T1->type);
//    }
//    fclose(fp);
//    return 0;
//}


//#define max_num 20
//#define max_str 20
//
//struct dishes
//{
//    char name[max_str];
//    int price;
//    char type[max_str];
//    struct dishes* next;
//};
//
//void menu_m1()
//{
//    printf("       \n");
//    printf("             -----------------------------------\n");
//    printf("            |         您好亲爱的管理员          |\n");
//    printf("            |       请按序号选择功能执行        |\n");
//    printf("             -----------------------------------\n");
//    printf("            |     序号           功能           |\n");
//    printf("            |      1           查看菜单         |\n");
//    printf("            |      2           增加菜品         |\n");
//    printf("            |      3           删除菜品         |\n");
//    printf("            |      4         查询菜品信息       |\n");
//    printf("            |      5         修改菜品信息       |\n");
//    printf("            |      6         菜品价格排序       |\n");
//    printf("            |      0         退出管理系统       |\n");
//    printf("             -----------------------------------\n");
//    printf("            输入序号：");
//}
//
//bool number(struct dishes* obj)
//{
//    struct dishes* p = obj;
//    int judge = 0;
//    while (p != NULL)
//    {
//        judge++;
//        p = p->next;
//    }
//    return judge >= 20;
//}
//
//void emp(struct dishes* obj)
//{
//    obj = (struct dishes*)realloc(obj, sizeof(struct dishes));
//
//
//}
//void Add_new_dishes(struct dishes* obj)
//{
//    system("cls");
//    if (number(obj->next))
//    {
//        system("cls");
//        printf("      菜品数量已满，不可以继续添加哦\n");
//        printf("      请按任意键继续操作哦\n");
//        getchar();
//        getchar();
//        system("cls");
//        return;
//    }
//    struct dishes* new_dishes = (struct dishes*)malloc(sizeof(struct dishes));
//    printf("请输入新的菜品名称\n");
//    scanf("%s", new_dishes->name);
//    printf("请输入新的菜品价格\n");
//    scanf("%d", &new_dishes->price);
//    printf("请输入新的菜品类型\n");
//    scanf("%s", new_dishes->type);
//    new_dishes->next = NULL;
//    struct dishes* key = obj->next;
//    if (key == NULL)
//    {
//        obj->next = new_dishes;
//    }
//    else
//    {
//        while (key->next != NULL)
//        {
//            key = key->next;
//        }
//        key->next = new_dishes;
//    }
//    printf("嘿嘿，已经添加好啦\n");
//    printf("请按任意键继续操作哦\n");
//    getchar();
//    getchar();
//    system("cls");
//}
//
//void delete_old_dishes(struct dishes* obj)
//{
//    system("cls");
//    if (obj->next == NULL)
//    {
//        system("cls");
//        printf("          啊哦，没有菜品，删除不了哇\n");
//        printf("          请按任意键继续操作哦\n");
//        getchar();
//        getchar();
//        system("cls");
//        return;
//    }
//    struct dishes* key = obj->next;
//    struct dishes* mid = NULL;
//    printf("请输入要删掉的菜品的名称咯\n");
//    char choice[20];
//    scanf("%s", choice);
//    while (key != NULL)
//    {
//        if (!strcmp(key->name, choice) && key == obj->next)
//        {
//            obj->next = obj->next->next;
//            free(key);
//            printf("耶,删除成功！\n");
//            printf("请按任意键继续操作哦\n");
//            getchar();
//            getchar();
//            system("cls");
//            return;
//        }
//        else if (!strcmp(key->name, choice))
//        {
//            mid->next = key->next;
//            free(key);
//            printf("耶，删除成功！\n");
//            printf("请按任意键继续操作哦\n");
//            getchar();
//            getchar();
//            system("cls");
//            return;
//        }
//        mid = key;
//        key = key->next;
//    }
//    printf("                  啊哦，没有菜品，删除不了哇\n");
//    printf("                  请按任意键继续操作哦\n");
//    getchar();
//    getchar();
//    system("cls");
//}
//
//void find_dishes(struct dishes* obj)
//{
//    if (obj->next == NULL)
//    {
//        system("cls");
//        printf("          啊哦，没有菜品，查找不了哇");
//        printf("          请按任意键继续操作哦\n");
//        getchar();
//        getchar();
//        system("cls");
//        return;
//    }
//    system("cls");
//    printf("请选择查询方式：\n");
//    printf("1，按菜品名称查询\n");
//    printf("2，按菜品类型查询\n");
//    printf("其它键则退出查询\n");
//    int judge = 0;
//    printf("\t\t\t");
//    scanf("%d", &judge);
//    if (judge == 1)
//    {
//        struct dishes* key = obj->next;
//        printf("请输入要查找的菜品的名称咯\n");
//        char choice[20];
//        printf("\t");
//        scanf("%s", choice);
//        while (key != NULL)
//        {
//            if (!strcmp(key->name, choice))
//            {
//                printf(" ------------------------------------------------\n");
//                printf("|       菜品                价格          类型   |\n");
//                printf("|     %s             %d            %s    |\n", key->name, key->price, key->type);
//                printf("请按任意键继续操作哦\n");
//                getchar();
//                getchar();
//                system("cls");
//                return;
//            }
//            key = key->next;
//        }
//        printf("                  啊哦，找不到%s哦\n", choice);
//        printf("                  请按任意键继续操作哦\n");
//        getchar();
//        getchar();
//        system("cls");
//    }
//    else if (judge == 2)
//    {
//        struct dishes* key = obj->next;
//        char type[20];
//        int k = 0;
//        int f = 1;
//        printf("请输入你要查询的类型咯\n");
//        scanf("%s", type);
//        while (key != NULL)
//        {
//            if (!strcmp(key->type, type))
//            {
//                if (f)
//                {
//                    printf("         ------------------------------------------------\n");
//                    printf("        |       菜品                价格          类型   |\n");
//                    f = 0;
//                }
//                printf("        |     %s             %d            %s    |\n", key->name, key->price, key->type);
//                k = 1;
//            }
//            key = key->next;
//        }
//        if (k)
//        {
//            printf("         以上为%s的菜品\n", type);
//            printf("         请按任意键继续操作哦\n");
//            getchar();
//            getchar();
//            system("cls");
//            return;
//        }
//        printf("          啊哦，找不到类型为：%s的菜哦\n", type);
//        printf("          请按任意键继续操作哦\n");
//        getchar();
//        getchar();
//        system("cls");
//    }
//    else
//    {
//        printf("退出查询\n");
//        printf("请按任意键继续操作哦\n");
//        getchar();
//        getchar();
//        system("cls");
//    }
//
//}
//
//void change_dishes(struct dishes* obj)
//{
//    if (obj->next == NULL)
//    {
//        system("cls");
//        printf("          啊哦，没有菜品，修改不了哇");
//        printf("          请按任意键继续操作哦\n");
//        getchar();
//        getchar();
//        system("cls");
//        return;
//    }
//    system("cls");
//    struct dishes* key = obj->next;
//    printf("请输入要修改的菜品的名称咯\n");
//    char choice[20];
//    scanf("%s", choice);
//    while (key != NULL)
//    {
//        if (!strcmp(key->name, choice))
//        {
//            printf("请输入新菜品的名字\n");
//            scanf("%s", key->name);
//            printf("请输入新菜品的价格\n");
//            scanf("%d", &key->price);
//            printf("请输入新菜品的类型\n");
//            scanf("%s", key->type);
//            printf("修改成功！\n");
//            printf("请按任意键继续操作哦\n");
//            getchar();
//            getchar();
//            system("cls");
//            return;
//        }
//        key = key->next;
//    }
//    printf("        啊哦，找不到%s哦，修改不了\n", choice);
//    printf("        请按任意键继续操作哦\n");
//    getchar();
//    getchar();
//    system("cls");
//}
//
//void swap(struct dishes* obj1, struct dishes* obj2)
//{
//    char Name[20];
//    int Price;
//    char Type[30];
//    Price = obj1->price;
//    strcpy(Name, obj1->name);
//    strcpy(Type, obj1->type);
//
//    strcpy(obj1->name, obj2->name);
//    obj1->price = obj2->price;
//    strcpy(obj1->type, obj2->type);
//
//    strcpy(obj2->name, Name);
//    strcpy(obj2->type, Type);
//    obj2->price = Price;
//}
//
//void sort_price(struct dishes* obj)
//{
//    if (obj->next == NULL)
//    {
//        system("cls");
//        printf("          现在还没有菜品，排不了序哦\n");
//        printf("          请按任意键继续操作哦\n");
//        getchar();
//        getchar();
//        system("cls");
//        return;
//    }
//    system("cls");
//    struct dishes* key = obj->next;
//    struct dishes* one = obj->next;
//    while (key != NULL)
//    {
//        one = key;
//        while (one != NULL)
//        {
//            if (key->price > one->price)
//            {
//                swap(key, one);
//            }
//            one = one->next;
//        }
//        key = key->next;
//    }
//    printf("          已经排序完成\n");
//    printf("          请按任意键继续操作哦\n");
//    getchar();
//    getchar();
//    system("cls");
//}
//
//void all_dishes(struct dishes* obj)
//{
//    system("cls");
//    if (obj->next == NULL)
//    {
//        printf("          当前还没有菜品，显示不了哦\n");
//        printf("          请按任意键继续操作哦\n");
//        getchar();
//        getchar();
//        system("cls");
//        return;
//    }
//    struct dishes* key = obj->next;
//    printf("         ------------------------------------------------\n");
//    printf("        |       菜品                价格          类型   |\n");
//    while (key != NULL)
//    {
//        printf("        |     %s             %d            %s    |\n", key->name, key->price, key->type);
//        key = key->next;
//    }
//    printf("         \n");
//    printf("          已经显示全部菜品信息啦\n");
//    printf("          请按任意键继续操作哦\n");
//    getchar();
//    getchar();
//    system("cls");
//}
//
//void read_file(struct dishes* obj)
//{
//    FILE* fp = fopen("menu", "r");
//    if (fp == NULL)
//    {
//        printf("你好鸭！我叫小嘉，当前餐厅还没有菜品哦，请先添加菜品\n");
//        return;
//    }
//    struct dishes* key = (struct dishes*)malloc(sizeof(struct dishes));
//    key->next = NULL;
//    struct dishes* k1 = obj;
//    while (fscanf(fp, "%s %d %s\n", key->name, &key->price, key->type) != EOF)
//    {
//        key->next = NULL;
//        k1->next = key;
//        k1 = k1->next;
//        key = (struct dishes*)malloc(sizeof(struct dishes));
//    }
//    free(key);
//    fclose(fp);
//    printf("你好鸭！我叫小嘉，系统我已经准备好啦\n");
//}
//
//void write_file(struct dishes* obj)
//{
//    FILE* fp = fopen("menu", "w");
//    struct dishes* key = obj->next;
//    while (key != NULL)
//    {
//        fprintf(fp, "%s %d %s\n", key->name, key->price, key->type);
//        key = key->next;
//    }
//    fclose(fp);
//}
//
//int main()
//{
//    system("title 餐厅菜单管理系统");
//    system("color 7D");
//    struct dishes* head = (struct dishes*)malloc(sizeof(struct dishes));
//    head->next = NULL;
//    read_file(head);
//    while (1)
//    {
//        menu_m1();
//        char judge[20];
//        scanf("%s", judge);
//        if (!strcmp(judge, "1"))
//        {
//
//            all_dishes(head);
//
//        }
//        else if (!strcmp(judge, "2"))
//        {
//            Add_new_dishes(head);
//            write_file(head);
//        }
//        else if (!strcmp(judge, "3"))
//        {
//            delete_old_dishes(head);
//            write_file(head);
//        }
//        else if (!strcmp(judge, "4"))
//        {
//            find_dishes(head);
//        }
//        else if (!strcmp(judge, "5"))
//        {
//            change_dishes(head);
//            write_file(head);
//        }
//        else if (!strcmp(judge, "6"))
//        {
//            sort_price(head);
//            write_file(head);
//        }
//        else if (!strcmp(judge, "0"))
//        {
//            break;
//        }
//        else
//        {
//            printf("          这是非法操作哦，看看上面有的序号再输入吧！\n");
//            printf("          请按任意键继续操作哦\n");
//            getchar();
//            getchar();
//            system("cls");
//        }
//    }
//    system("cls");
//    printf("太谢谢你的支持啦，我会一直在的！\n");
//    Sleep(1500);
//    return 0;
//}
//
////void test(int a, char b)
////{
////	
////}
////
////int main()
////{
////	int a = 0;
////	char b = 'b';
////	test(b, a);
////}






void test(int x, int y, int r, int z, int arr[6][6])
{


}

int main()
{

	int n = 0;
	int m = 0;
	int x = 0;
	int y = 0;
	int r = 0;
	int z = 0;
	scanf("%d", &n);
	scanf("%d", &m);
	
	//int* arr = (int*)malloc(sizeof(int) * n);
	//for (int i = 0; i < n; i++)
	//{
	//	for (int j = 0; j < n; j++)//弄数组
	//	{
	//		arr[i][j]=
	//	}
	//}
	int arr[6][6] = { 0 };
	int num = 1;
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)//弄数组
		{
			arr[i][j] = num;
			num++;
		}
	}
	for (int i = 0; i < m; i++)
	{
		scanf("%d", &x);
		scanf("%d", &y);
		scanf("%d", &r);
		scanf("%d", &z);
		test(x, y, r, z,arr);
	}

	return 0;
}
