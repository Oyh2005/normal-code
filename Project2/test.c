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

//int main() 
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


  /*  int arr[] = { 0 };
    int num1, num2, num3, num4, num5, num6;
    for (int i = 0; i < 2; i++)
    {
        num1 = a % 10;
        num2 = a / 10 % 10;
        arr[i] = num1 + num2 * 10;

    }

    c = arr[1] * 100 + arr[1];
    printf("a=%d,b=%d,c=%d\n", a, b, c);
}*/

//int main()
//    {
//#define ab 8
//    int a, a1;  //a1用于存放a的绝对值
//    //scanf("%d", &a);
//    // Add you code here
//    a1 = 0;
//    while (scanf("%d", &a) != EOF)
//    {
//        
//         printf("a=%d,a1=%d", a, a1);
//    }
//    
//    }
//int main()
//{
    //int i;
    //float f;
    //char c;

    //// Add your code here

    ////// 1. 使用scanf函数，输入一个整数：1，一个单精度浮点数：2.3，以及一个字符：D
    //scanf("%d %f %c", &i, &f, &c);


    ////// 2. 将它们打印出来
    //printf("%d\n%f\n%c\n", i, f, c);

//}
//int main()
//{
//    //三角形的三条边
//    int a,b,c;
//    scanf("%d,%d,%d", &a, &b, &c);
//    int result = 0;
//    if ((a + b) > c && (a + c) > b && (b + c) > a)
//    {
//        if ((a - b) < c && (a - c) < b && (b - c) < a)
//        {
//            int judge1 = a > b ? a : b;
//            int judge2 = b > c ? b : c;
//            int judge3 = judge1 > judge2 ? judge1 : judge2;
//            if (judge3 == a)
//            {
//                if ((b * b + c * c) > a * a)
//                {
//                    result = 1;
//                }
//                else
//                {
//                    result = 0;
//                }
//
//            }
//            if (judge3 == b)
//            {
//                if ((a * a + c * c) > b * b)
//                {
//                    result = 1;
//                }
//                else
//                {
//                    result = 0;
//                }
//
//
//            }
//            if (judge3 == c)
//            {
//                if ((b * b + a * a) > c * c)
//                {
//                    result = 1;
//                }
//                else
//                {
//                    result = 0;
//                }
//            }
//        }
//    }
//  
//    //Add your code here
//    printf("%d\n", result);
//}

//int main()
//{
//    int i, sum = 0, n;
//    // Add your code here
//    ////1.填入合适的内容，使其依次输入5个整数，计算它们的和
//    i = 4;
//    int arr[5] = { 0 };
//    while (i>=0)
//    {
//        scanf("%d", &arr[i]);
//        i--;
//    }
//    for (int j = 0; j <=4; j++)
//    {
//        sum += arr[j];
//    }
//    sum /= 5;
//
//
//    ////2.输出
//    printf("sum = %d", sum);
//}

//int main()
//{
//    int i, n;
//    int even = 0;
//    int odd = 0;
//
//    //Add your code here
//    scanf("%d", &n);
//    for (i = 1; i <= n; i++)
//    {
//        if (i % 2)
//        {
//            even += i;
//        }
//        else
//        {
//            odd += i;
//        }
//
//    }
//
//
//
//    printf("sum of odd = %d   ", odd);   /*奇数之和*/
//    printf("sum of even = %d\n", even); /*偶数之和*/
//}

//int main()
//{
//    int c = 0;
//    int a = 8;
//    int b = 9;
//    int d = 0, e = 0, n = 0, g, l;
//    g = a, l = b;
//    while (n < 3)
//    {
//        e = e * 10 + l % 10;
//        d = d * 10 + g % 10;
//        g = g / 10, l = l / 10;
//        n = n + 1;
//    }
//    c = d * 1000 + e;
//    printf("a=%d,b=%d,c=%d\n", a, b, c);
//}
//int main(int a, int b, long int c)
//{  // add your code here
//    int arr[3] = { 0 };
//    int brr[3] = { 0 };
//    int num1, num2, num3, num4;
//    num1 = a;
//    num2 = b;
//    for (int i = 0; i < 3; i++)
//    {
//        arr[i] = a % 10;
//        a /= 10;
//    }
//    a = num1;
//    for (int i = 0; i < 3; i++)
//    {
//        brr[i] = b % 10;
//        b /= 10;
//    }
//    b = num2;
//    num3 = arr[0] * 100 + arr[1] * 10 + arr[2];
//    num4 = brr[0] * 100 + brr[1] * 10 + brr[2];
//    c = num3 * 1000 + num4;
//    printf("a=%d,b=%d,c=%d\n", a, b, c);
//}
//int main()
//{
//    float pi2 = 0;
//    int n = 4;
//    float num1 = 1;
//    float num2 = 1;
//    int j = 1;
//    for (float i = 1; i <= n+1; i++)
//    {
//        if (i == 1)
//        {
//            num1 *= i;
//        }
//        if (i >= 2)
//        {
//
//            num1 *= (i-1);
//        }
//        num2 *= j;
//        pi2 += (num1 / num2);
//        j += 2;
//        
//    }
//    printf("%f", pi2);
//}


//int main()
//{
//    int Max(int x, int y, int z);
//    int a, b, c, d;
//    while (scanf("%d%d%d", &a, &b, &c) != EOF)
//    {
//        d = Max(a, b, c);
//        printf("%d\n", d);
//    }
//    
//    return 0;
//}
//int Max(int x, int y, int z)
//{
//    int h = 0;
//    
//    if ((y > z) && (y > x))
//    {
//        h = y;
//    }
//    else if ((x > y) && (x > z))
//    {
//        h = x;
//    }
//    else if ((z > x) && (z > y))
//    {
//        h = z;
//    }
//    return h;
//}
//

//int main()
//{
//    int max, a, b, c;
//    scanf("%d%d%d", &a, &b, &c);
//    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
//    printf("max=%d", max);
//    return 0;
//}
//

//int main()
//{
//    char s[] = { " YPyE�]xo`D\p{gu�llBV�p`rGw�Y�zE^CDcH`T�EcX�dDo_o" };
//    int c[26] = { 0 };
//    int sz = sizeof(s);
//    for (int i = 0; i < sz; i++)
//    {
//        if (s[i] >= 'a' && s[i] <= 'z')
//        {
//            c[s[i] - 97]++;
//        }
//        if (s[i] >= 'A' && s[i] <= 'Z')
//        {
//            c[s[i] - 65]++;
//        }
//    }
    ////for (int i = 0; i < 26; i++)
    ////{
    ////    printf("c[%d]=%d ", i, c[i]);
    ////}
//
//}
//int main(
//{ // Add your code here
//    
//}


//int main()
//{// Add your code here
//
//    int n = 8;
//    int a[] = { 1,3,3,2,5,9,1,3,4,2,8 };
//    if (n % 2)//n为奇数
//    {
//        for (int i = 0; i < n; i++)//遍历前n个
//        {
//            for (int j = 0; j < n - i; j++)
//            {
//                if (i < (n / 2) && j < (n / 2))//前半段
//                {
//                    if (a[j] > a[j + 1])
//                    {
//                        int num = a[j];
//                        a[j] = a[j + 1];
//                        a[j + 1] = num;
//                    }
//                }
//                if (i > (n / 2) && j > (n / 2))//后半段
//                {
//                    if (a[j] < a[j + 1])
//                    {
//                        int num = a[j];
//                        a[j] = a[j + 1];
//                        a[j + 1] = num;
//                    }
//                }
//            }
//        }
//    }
//    if (n % 2==0)
//    {
//        for (int i = 0; i < n; i++)
//        {
//            for (int j = 0; j < n - 1 - i; j++)
//            {
//                if (i < (n / 2) && j < (n / 2))
//                {
//                    if (a[j] > a[j + 1])
//                    {
//                        int num = a[j];
//                        a[j] = a[j + 1];
//                        a[j + 1] = num;
//                    }
//                }
//                if (i >= (n / 2) && j >= (n / 2))
//                {
//                    if (a[j] < a[j + 1])
//                    {
//                        int num = a[j];
//                        a[j] = a[j + 1];
//                        a[j + 1] = num;
//                    }
//                }
//            }
//        }
//    }
//
//    for (int i = 0; i < 11; i++) {
//        printf("%d ", a[i]);
//    }
//}

//int main()
//{
//    
//    void aswap(int arr[], int n)
//    {
//        for (int i = 0; i < (n / 2) - 1; i++)
//        {
//            for (int j = 0; j < (n / 2) - 1 - i; j++)
//            {
//                if (arr[j] > arr[j + 1])
//                {
//                    int tmp = arr[j];
//                    arr[j] = arr[j + 1];
//                    arr[j + 1] = tmp;
//                }
//            }
//        }
//    }
//
//    void bswap(int* src, int n)
//    {
//        for (int i = 0; i < (n / 2) - 1; i++)
//        {
//            for (int j = 0; j < (n / 2) - 1 - i; j++)
//            {
//                if (src[j] < src[j + 1])
//                {
//                    int tmp = src[j];
//                    src[j] = src[j + 1];
//                    src[j + 1] = tmp;
//                }
//            }
//        }
//    }
//    void cswap(int* src, int n)
//    {
//        for (int i = 0; i < n / 2 - 1; i++)
//        {
//            for (int j = 0; j < n / 2 - 1 - i; j++)
//            {
//                if (src[j] < src[j + 1])
//                {
//                    int tmp = src[j];
//                    src[j] = src[j + 1];
//                    src[j + 1] = tmp;
//                }
//            }
//        }
//    }
//
//
//    //交换前半段
//    aswap(a, n);
//    //交换后半段
//    if (n % 2 == 0)  //偶数
//    {
//        bswap(a + n / 2, n);
//    }
//    if (n % 2 == 1)
//    {
//        cswap(a + ((n / 2) + 1), n);
//    }
//    for (int i = 0; i < 11; i++)
//    {
//        printf("%d ", a[i]);
//    }
//    return 0;
//}
//#include<stdio.h>
//int main()
//{
//    int arr[3] = { 0 };
//    int a = 0;
//    scanf("%d", &a);
//        for (int i = 0; i < 3; i++)
//        {
//            arr[i] = a % 10;
//            a /= 10;
//        }
//        printf("每位数字为%d,%d,%d\n", arr[2], arr[1], arr[0]);
//        printf("反序数字为：");
//        for (int j = 0; j < 3; j++)
//        {
//            printf("%d", arr[j]);
//        
//        }
//        printf("\n");
//
//    return 0;
//}
//int row = 0;
    //while (scanf("%d", &row) != EOF)
    //{
    //	for (int i = 0; i < row; i++)
    //	{
    //		for (int j = 0; j < row-i; j++)
    //		{
    //			printf(" ");
    //		}
    //		
    //		for (int j = 0; j <= i; j++)
    //		{
    //			printf(" *");
    //		}
    //		printf("\n");
    //	}

    //}
    //return 0
    //	//画三角形
//    int main()
//    {  //Add your code here
//        int n = 5;
//        int  a = 3;
//        long s = 0;
//        for (int i = 0; i < n; i++)
//        {
//            int mda = a;
//            int num = 3;
//            int j = i;
//            while (j)
//            {
//                num *= 10;
//                mda += num;
//                j--;
//            }
//            s += mda;
//        }
//
//
//
//        printf("a = %d,n = %d,s = %d", a, n, s);
//}
//int main()
//{
//    int s = 0;
//    int m = 4; int k = 2;
//    int a = 3;
//    for (int i = 1; i <= m + k; i++)
//    {
//        if (i >= m && i < m + k)
//        {
//            int mda = a;
//            int num = a;
//            int j = i;
//            while (j - 1)
//            {
//                mda *= 10;
//                num += mda;
//                j--;
//            }
//            s += num;
//        }
//
//    }
//    printf("a = %d,m = %d,k = %d,s = %d", a, m, k, s);
//}

//void func(char* str)
//{  
//    char min = *str;
//    size_t ret = strlen(str);
//    printf("%u", ret);
//    for (int i = 0; i < ret; i++)
//    {
//        if (min > str[i])
//        {
//            min = (str[i]);
//        }
//    }
//    printf("%c", min);
//}
//
//int main()
//{
//    char sm[] = { "disaowivjw8uuf" };
//    char* p = sm;
//    func(p);
//    return 0;
//}

//int main()
//{
//    int term = 0;
//    int result = 0;
//    char ch;
//    scanf("%d", &term);
//    while (term != 0)
//    {  // Add your code here. 可以使用getchar函数获取输入
//        ch = getchar();
//        result += term;
//        scanf("%d", &term);
//        if (ch == '-')
//        {
//            term *= -1;
//        }
//        if (term == 0)
//        {
//            break;
//        }
//        result += term;
//    }
//
//    printf("result: %d\n", result);
//}

//void func(char* str, char* key)
//{  // Add your code here
//    int ret1 = strlen(key);
//    int ret2 = strlen(str);
//    int sum1 = 0;
//    for (int i = 0; i < ret1; i++)//遍历key
//    {
//        sum1 += key[i] * key[i];//sum1存储ascll值的平方
//    }
//    for (int j = 0; j < ret2; j++)//遍历str
//    {
//        if (str[j] >= 'a' && str[j] <= 'z')//判断小写
//        {
//            str[j] += sum1;//小写字母先加sum1
//            str[j] %= 128;//然后取余数
//        }
//    }
//
//}
//
//int main()
//{
//    char a[] = { "jdididadwk" };
//    char b[] = { "RaBbiSh" };
//    func(&b, &a);
//}
//int func(int n, int c, int d, int a[])
//{  // Add your code here
//    int j = 0;
//    for (int i = 0; i < n; i++)
//    {
//        a[i] = 0;
//    }
//    for (int i = 1; i <= n; i++)
//    {
//        if (i % c == 0 && i % d == 0)
//        {
//            a[j] = i;
//            j++;
//        }
//    }
//    return j;
//
//}
//int main()
//{
//    int a[123] = { 0 };
//    int num=func(1233, 5, 6, a);
//    printf("%d", num);
//}

//int func(char s[])
//{  // Add your code here
//    int sum = 0;
//    int i = strlen(s);
//    int j = 0;
//    while (s[j] != 0 && j <= i)
//    {
//         while (s[j] >= 'a' && s[j] <= 'z')
//        {
//            if (s[j + 1] == ' ')
//            {
//                sum++;
//            }
//            j++;
//        }
//        while (s[j] == ' ')
//        {
//            if (s[j + 1] >= 'a' && s[j + 1] <= 'z')
//            {
//                sum++;
//            }
//            j++;
//        }
//    }
//    return sum;
//}
//
//int main()
//{
//    char s[] = { "aaa ccc sod slak skas qsi  " };
//    int ret = func(s);
//    printf("%d", ret);
//    return 0;
//}
//int main()
//{
//    char s[] = { "-ax2+0,11." };
//int jug = 1;
//int flag = 1;
//int n = 0;
//for (int i = 0; s[i]; i++)
//{
//    if (s[i] == '-' && flag)
//    {
//        flag = 0;
//        jug = -1;
//    }
//    if (s[i] > 47 && s[i] < 58)
//    {
//        n = n * 10;
//        n = n + s[i] - '0';
//    }
//    if (n)
//    {
//        flag = 0;
//    }
//}
//n = n * jug;
//printf("%d", n);
//}
//int main()
//{
//    int s[] = { 89, 5, 58, 46, 51, 73, 0, 66, 87 };
//    int n = 9;
//    int sum[9] = { 0 };
//    int min = 0;
//    for (int i = 0; i < n - 5; i++)//i=n-3
//    {
//        sum[i] = s[i] + s[i + 1] + s[i + 2];
//        if (min > sum[i])
//        {
//            min = sum[i];
//        }
//    }
//    printf("%d", min);
//}
//

//int main()
//{
//
//    int a, b, c, d;
//    scanf("%d", &a);
//    d = a % 10;
//    c = a / 10 % 10;
//    b = a / 100;
//    printf("每位数字为：%d，%d,%d\n", b, c, d);
//    printf("反序数字为：%d%d%d\n", d, c, b);
//    return 0;
//
//
//int main()
//{
//    int s[7] = {2,3,4,5,2,1,5};
//    int min = s[0] + s[1] + s[2];
//    int sum[5] = { 0 };
//    for (int i = 0; i < 7 - 2; i++)//4
//    {
//       sum[i] = s[i] + s[i + 1] + s[i + 2];
//       if (min > sum[i])
//       {
//           min = sum[i];
//       }
//    }
//    printf("%d", min);
//    return 0; 
//}


//int isLeapYear(int year) {
//    // 判断是否是闰年
//    if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0) {
//        return 1; // 是闰年
//    }
//    else {
//        return 0; // 不是闰年
//    }
//}
//
//int getDayOfYear(int year, int month, int day) {
//    int daysInMonth[] = { 0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
//    int dayOfYear = 0;
//
//    // 对闰年的2月进行处理
//    if (isLeapYear(year) && month > 2) {
//        daysInMonth[2] = 29;
//    }
//
//    // 累加之前每个月的天数
//    for (int i = 1; i < month; i++) {
//        dayOfYear += daysInMonth[i];
//    }
//
//    // 加上当前月份的天数
//    dayOfYear += day;
//
//    return dayOfYear;
//}
//
//int main() {
//    int year, month, day;
//
//    printf("请输入年份：");
//    scanf("%d", &year);
//
//    printf("请输入月份：");
//    scanf("%d", &month);
//
//    printf("请输入日期：");
//    scanf("%d", &day);
//
//    int dayOfYear = getDayOfYear(year, month, day);
//
//    printf("%d年的第%d天是%d月%d日。\n", year, dayOfYear, month, day);
//
//    return 0;
//}

//int main()
//{  // Add your code here
//    int year, yeardays;
//    printf("请输入几年第几日，中间用空格隔开，如：2023 56\n");
//    while (scanf("%d %d", &year, &yeardays) != EOF)
//    {
//        int month = 0;
//        int day = 0;
//        int daysInMonth[] = { 0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
//        int daysInSum = 0;
//        int Judge = yeardays;
//        int i = 1;
//        if (Judge < 0 || Judge>366)
//        {
//            printf("非法数据");
//            return 0;
//        }
//        if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0)//判断闰年//是闰年
//        {
//            daysInMonth[2] = 29;
//        }
//        while (1)//累加多少天
//        {
//            int mda = Judge;
//            mda -= daysInMonth[i];
//            if (mda > 0)//判断是否为真
//            {
//                i++;
//                Judge = mda;
//            }
//            else
//            {
//                month = i;
//                day = Judge;
//                break;
//            }
//
//        }
//        printf("%d年的第%d天是%d月%d日\n", year,yeardays,month, day);
//    }
//    return 0;
//}
//int main()
//{
//    int term = 0;
//    int result = 0;
//    char ch;
//    scanf("%d", &term);
//    getchar();
//    while (1)
//    {  // Add your code here. 可以使用getchar函数获取输入
//        result += term;
//        scanf("%c", &ch);
//        getchar();
//        scanf("%d", &term);
//        getchar();
//        if (ch == '-')
//        {
//            term *= -1;
//        }
//        if (term == 0)
//        {
//            break;
//        }
//        result += term;
//        term = 0;
//    }
//
//    printf("result: %d\n", result);
//}

//int main()
//{
//    int term = 0;
//    int result = 0;
//    char ch;
//    scanf("%d", &term);
//    getchar();
//    while (1)
//    {  // Add your code here. 可以使用getchar函数获取输入
//        result += term;
//        scanf("%c", &ch);
//        getchar();
//        if (ch == ';')
//        {
//            break;
//        }
//        scanf("%d", &term);
//        getchar();
//        if (ch == '-')
//        {
//            term *= -1;
//        }
//        result += term;
//        scanf("%c", &ch);
//        getchar();
//        if (ch == ';')
//        {
//            break;
//        }
//        scanf("%d", &term);
//        getchar();
//        if (ch == '-')
//        {
//            term *= -1;
//        }
//        if (ch == ';')
//        {
//            break;
//        }
//        result += term;
//        term = 0;
//    }
//
//    printf("result: %d\n", result);
//}

//int main()
//{
//    int term, result;
//    char ch;
//    scanf("%d", &result);
//    ch = getchar();
//    //Add your code here. 可以使用while循环.
//    while (ch != ';')
//    {
//        scanf("%d", &term);
//        if (ch == '*')
//        {
//            result *= term;
//        }
//        if (ch == '/')
//        {
//            result /= term;
//        }
//        ch = getchar();
//    }
//
//    printf("result: %d\n", result);
//}

//int main()
//{
//    int term = 0;
//    int result = 0;
//    char ch;
//    scanf("%d", &term);
//    getchar();
//    while (1)
//    {  // Add your code here. 可以使用getchar函数获取输入
//        result += term;
//        scanf("%c", &ch);
//        getchar();
//        if (ch == ';')
//        {
//            break;
//        }
//        scanf("%d", &term);
//        getchar();
//        if (ch == '-')
//        {
//            term *= -1;
//        }
//
//        result += term;
//        term = 0;
//    }
//
//    printf("result: %d\n", result);
//}
//int main()
//{  // Add your code here
//    float pi = 1;
//    float sum = 1;
//    float i = 1;
//    float n = 1;
//    float j = 1;
//    float eps = 0.0005;
//    while (1)
//    {
//        n *= j;//创建阶乘n//1
//        j++;//进行阶乘运算
//        sum = i * (i + 2);//迭代1+(i+2);//3
//        i += 2;///i加2运算
//        if ((n / sum) < eps)
//        {
//            pi += (n / sum);
//            break;
//        }
//        pi += (n / sum);
//    }
//    printf("%f", pi * 2);
//}
//int main()
//    
//{  // Add your code here
//    char a[] = { "AABBCCEEDDFF" };
//    int str = strlen(a);
//    int j = 0;
//    char b[52];
//    b[0] = a[0];
//    for (int i = 0; i < str; i++)
//    {
//        if (a[i] != b[j])
//        {
//            b[j+1] = a[i];
//            j++;
//        }
//    }
//    for (int i = 0; i <= j; i++)
//    {
//        a[i] = b[i];
//    }
//    for (int i = j+1; i < str; i++)
//    {
//        a[i] = '\0';
//    }
//    printf("%s", a);
//    return j;
//}

//int main(void)
//{
//    int x;
//    scanf("%d", &x);
//    if (x >= -10000 && x <= 10000) {
//        if (x <= 10000 && x >= 0) {
//            printf("%d", x);
//        }
//        else {
//            printf("%d", -x);
//        }
//    }
//    return 0;
//}
