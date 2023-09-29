#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<windows.h>
#include<string.h>
#include<math.h>
#include<errno.h>
#define I 20
#define R 340

//int main()
//{
//    int year, month;
//    while (scanf("%d %d", &year, &month) != EOF)
//    {
//        switch (month)
//        {
//        case 1:
//        case 3:
//        case 5:
//        case 7:
//        case 8:
//        case 10:
//        case 12:
//            printf("31\n");
//            break;
//        case 4:
//        case 6:
//        case 9:
//        case 11:
//            printf("30\n");
//            break;
//        case 2:
//        {
//            if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0))
//                printf("29\n");
//            else
//                printf("28\n");
//        }
//        }
//    }
//}
//int Find_single(int arr[], int sz)
//{
//    int ret = 0;
//    for (int i = 0; i < sz; i++)
//    {
//        ret ^= arr[i];
//
//    }
//
//}
//
//
//int main()
//{
//    int arr[10] = { 1,2,3,4,1,2,3,4,5,6 };
//    int sz = sizeof(arr) / sizeof(arr[0]);
//    Find_single(arr, sz);
//}
//
//int jia(int x, int y)
//{
//    return x + y;
//}
//
//int jian(int x, int y)
//{
//    return x - y;
//}
//
//int cheng(int x, int y)
//{
//    return x * y;
//}
//
//int chu(int x, int y)
//{
//    return x / y;
//}
//
//
//int main()
//{
//    int x = 0;
//    int(*arr[5])(int, int) = { 0,jia,jian,cheng,chu };
//    int ret = 0;
//    printf("0,退出\n请选择\n1,加法\n2,减法\n3,乘法\n4,除法\n");
//    while (scanf("%d", &x) != EOF)
//    {
//
//        if (x >= 1 && x <= 4)
//        {
//            printf("请输入两个操作数");
//            int i = 0;
//            int j = 0;
//            scanf("%d%d", &i, &j);
//            ret = arr[x](i, j);
//            printf("%d\n", ret);
//        }
//        else if (x == 0)
//        {
//            break;
//        }
//        else
//        {
//            printf("输入错误，请重新输入");
//        }
//    }
//
//    return 0;
//
//}
//int main()
//{
//    char i;
//    while (1)
//    {
//        i = getchar();
//        getchar();
//        printf("%d\n", i);
//    }
//    return 0;
//}


//int comp_int(const void* s1, const void* s2)
//{
//    return *(int*)s1 - *(int*)s2;
//}
//
//
//int comp_char(const void* s1, const void* s2)
//{
//    return strcmp((char*)s1, (char*)s2);
//}
//
//Swap(char* c1, char* c2, size_t ret1)
//{
//    for (int i = 0; i < ret1; i++)
//    {
//        char* tem = *c1;
//        *c1 = *c2;
//        *c2 = tem;
//        c1++;
//        c2++;
//    }
//}
//
//void Bubble_sort(void* base, size_t sz, size_t ret, int (*comp)(const void* s1, const void* s2))
//{
//    for (int i = 0; i < sz - 1; i++)
//    {
//        for (int j = 0; j < sz - i - 1; j++)
//        {
//            if (comp((char*)base + j * ret, (char*)base + (j + 1) * ret) > 0)
//            {
//                Swap((char*)base + j * ret, (char*)base + (j + 1) * ret, ret);
//            }
//
//        }
//
//    }
//}
//
//void Print_arr(char arr[], int sz)
//{
//    for (int i = 0; i < sz; i++)
//    {
//        printf("%c  ", arr[i]);
//    }
//}
//
//void Print_brr(int brr[], int sz)
//{
//    for (int i = 0; i < sz; i++)
//    {
//        printf("%d  ", brr[i]);
//    }
//}
//
//void test1()
//{
//    int brr[10] = { 1,5,6,8,7,5,2,10,11,94 };
//    int ret = sizeof(brr[0]);
//    int sz = sizeof(brr) / sizeof(brr[0]);
//    Bubble_sort(brr, sz, ret, comp_int);
//    Print_brr(brr, sz);
//
//}
//
//void test2()
//{
//    char arr[10] = { "abdjnwiaod" };
//    int ret = sizeof(arr[0]);
//    int sz = sizeof(arr) / sizeof(arr[0]);
//    Bubble_sort(arr, sz, ret, comp_char);
//    Print_arr(arr, sz);
//}
//
//int main()
//{
//    test1();
//    printf("\n");
//    test2();
//    printf("\n");
//    return 0;
//}

//void single_dog(int arr[], int len, int* ret1, int* ret2)
//{
//	int num = 0;
//	for (int i = 0; i < len; i++)
//	{
//		num ^= arr[i];
//	}
//	int lct = 0;
//	for (int i = 0; i < 32; i++)
//	{
//		if ((num & 1) == 1)
//		{
//			lct = i;
//			break;
//		}
//	}
//	for (int i = 0; i < len; i++)
//	{
//		if (arr[i] >> lct & 1)
//		{
//			*ret1 ^= arr[i];
//		}
//		else
//		{
//			*ret2 ^= arr[i];
//		}
//
//	}
//}
//int main()
//{
//	int ret1 = 0;
//	int ret2 = 0;
//	int arr[10] = { 1,2,3,4,1,2,3,4,5,6 };
//	int len = sizeof(arr) / sizeof(arr[0]);
//	single_dog(arr, len, &ret1, &ret2);
//	printf("单身狗是：%d %d\n", ret1, ret2);
//
//	return 0;
//}

    /*int main()
    {
        for (float y = 1.5f; y > -1.5f; y -= 0.1f)
        {
            for (float x = -1.5f; x < 1.5f; x += 0.05f)
            {
                float a = x * x + y * y - 1;
                putchar(a * a * a - x * x * y * y * y <= 0.0f ? '*' : ' ');
            }
            putchar('\n');
        }
    }*/

//int main(void)
//{
//    int i, j, e;
//    int a;
//    long time;
//    system("title 爱心");
//    for (i = 1, a = I; i < I / 2; i++, a--)
//    {
//        for (j = (int)(I - sqrt(I * I - (a - i) * (a - i))); j > 0; j--)
//            printf(" ");
//        for (e = 1; e <= 2 * sqrt(I * I - (a - i) * (a - i)); e++)
//            printf("\3");
//        for (j = (int)(2 * (I - sqrt(I * I - (a - i) * (a - i)))); j > 0; j--)
//            printf(" ");
//        for (e = 1; e <= 2 * sqrt(I * I - (a - i) * (a - i)); e++)
//            printf("\3");
//        printf("\n");
//    }
//    for (i = 1; i < 80; i++)
//    {
//        if (i == 35)
//        {
//            printf(" 疯狂星期四，V我50带你探索世界");
//            i += 30;
//        }
//        printf("\3");
//    }
//    printf("\n");
//    for (i = 1; i <= R / 2; i++)
//    {
//        if (i % 2 || i % 3)
//            continue;
//        for (j = (int)(R - sqrt(R * R - i * i)); j > 0; j--)
//            printf(" ");
//        for (e = 1; e <= 2 * (sqrt(R * R - i * i) - (R - 2 * I)); e++)
//            printf("\3");
//        printf("\n");
//    }
//
//    for (;;)
//    {
//        system("color a");
//        for (time = 0; time < 99999999; time++);
//
//        system("color b");
//        for (time = 0; time < 99999999; time++);
//
//        system("color c");
//        for (time = 0; time < 99999999; time++);
//
//        system("color d");
//        for (time = 0; time < 99999999; time++);
//
//        system("color e");
//        for (time = 0; time < 99999999; time++);
//
//        system("color f");
//        for (time = 0; time < 99999999; time++);
//
//        system("color 0");
//        for (time = 0; time < 99999999; time++);
//
//        system("color 1");
//        for (time = 0; time < 99999999; time++);
//
//        system("color 2");
//        for (time = 0; time < 99999999; time++);
//
//        system("color 3");
//        for (time = 0; time < 99999999; time++);
//
//        system("color 4");
//        for (time = 0; time < 99999999; time++);
//
//        system("color 5");
//        for (time = 0; time < 99999999; time++);
//
//        system("color 6");
//        for (time = 0; time < 99999999; time++);
//
//        system("color 7");
//        for (time = 0; time < 99999999; time++);
//
//        system("color 8");
//        for (time = 0; time < 99999999; time++);
//
//        system("color 9");
//        for (time = 0; time < 99999999; time++);
//
//    }
//    return 0;
//}
//

//int main()
//{
//   
//    int a = 2, b;
//    if (a >= 0)
//    {
//        if (a > 0)
//        {
//            b = 1;
//
//            if (a == 0)
//            {
//                b = 0;
//            }
//        }
//        else
//        {
//
//            b = -1;
//        }
//
//    }
//
//    printf("%d", b);
//    return 0;
//
//
//}


//int main()
//{
//    char *arr = "12345.67";
//    int ret = atoi(arr);
//    printf("%d\n", ret);
//    return 0;
//}


//union giftlift
//{
//    struct shirt
//    {
//        int money;
//        int num;
//
//    }s1;
//
//    struct RXT
//    {
//        int num;
//        int money;
//    }s2;
//
//}item;
//
//
//
//
//
//  int main()
//{
//
//      printf("%d", item.s1.num);
//
//    return 0;
//}
/*int main()
{
   const  FILE * cp = fopen("Project2.vcxproj", "r");

    if (cp == NULL)
    {
        perror(fopen);
        return 1;
    }
    else
    {
        printf("%s", strerror(errno));
    }
    return 0;

}*/


//int main()
//{
//
//    int a = 0, b = 0;
//
//    scanf("%d%d", &a, &b);
//
//    printf("%d %d", a, b);
//
//    return 0;
//
//
//}

//#define GETMAX(type) \
//type type##MAX(type x,type y)\
//{\
//return x > y ? x : y;\
//}
//
//GETMAX(float);
//
//int main()
//{
//    float sum = 0;
//    sum = floatMAX(3.14, 5.24);
//
//    printf("%f", sum);
//
//}

//int GetMax(int a,int b,int c)
//{
//
//    int num1, num2, ret;
//    num1 = a > b ? a : b;
//    num2 = b > c ? b : c;
//    ret = num1 > num2 ? num1 : num2;
//    return ret;
//
//}
//
//
//int main()
//{
//   /* printf("Guangdong University of Technology\nFacaulty of Computers\nGuangzhou & Jieyang");*/
//
//    int a, b, c;
//    while (scanf("%d%d%d", &a, &b, &c) != EOF)
//    {
//        int num = GetMax(a,b,c);
//        printf("%d", num);
//        
//    }
//    
//    return 0;
//}

//int main()
//{  // Add your code here
//
//    float a = 1.234;
//    float b = 23.456;
//    float c, d;
//    c = a + b;
//    d = a - b;
//
//    printf("%f+%f=%f\n", a, b, c);  // 打印a+b值
//    printf("%f-%f=%f\n", a, b, d);  // 打印a-b值
//}
//int main()
//{
//    int a1, a2;
//    float b, c;
//    // Add your code here
//    b = 34.567;
//    c = 56.789;
//    a1 = b * c;
//    (int)b;
//    (int)c;
//    a2 = b * c;
//
//
//    printf("a1=%d\n", a1);
//    printf("a2=%d\n", a2);
//}

//int main()
//{  // Add your code here
//
//    int a = 0;
//    int b = 0;
//    int c = 0;
//    b = -20;
//    c = a > b ? b * b : c;
//    printf("c=%d\n", c);
//}

//int main()
//{
//    int a, b, c;
//    int d, e, f;
//    scanf("%d,%d,%d", &a, &b, &c);
//    d = a && b;
//    e = a || c;
//    f = a && c;
//    //add your code here
//
//    fprintf(stdout, "\n你的结果：\n");
//    printf("%d && %d = %d\n", a, b, d);
//    printf("%d || %d = %d\n", a, c, e);
//    printf("%d && %d = %d\n", a, c, f);
//}
//int main()
//{  //add your code here
//    int a, b,num1,num2;
//    while (scanf("%d", &a) != EOF)
//    {
//        num1 = a % 10;//拆出a的个位
//        num2 = a / 10 % 10;//拆出a的十位
//        a = a - (num1 + num2 * 10) + (num1 * 10 + num2);//
//        printf("a=%d\n", a);
//    }
//    return 0;
//}

int main() 
//    int num;
//    printf("请输入一个三位数整数：");
//    scanf("%d", &num);
//
//    // 取出百位、十位和个位数字
//    int hundred = num / 100;
//    int ten = (num % 100) / 10;
//    int unit = num % 10;
//
//    // 将十位循环向右移动一位
//    int newNum = hundred * 10 + unit * 100 + ten;
//
//    printf("移动后的数为：%d\n", newNum);
//    return 0;
//}

{   // add your code here
    int arr[] = { 0 };
    int num1, num2, num3, num4, num5, num6;
    for (int i = 0; i < 2; i++)
    {
        num1 = a % 10;
        num2 = a / 10 % 10;
        arr[i] = num1 + num2 * 10;

    }

    c = arr[1] * 100 + arr[1];
    printf("a=%d,b=%d,c=%d\n", a, b, c);
}
