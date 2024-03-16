#include <iostream>
using namespace std;
static int Months[13] = { 0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

//bool leap(int  year) {
//    if (year % 400 == 0 || year % 100 != 0 && year % 4 == 0) {
//        Months[2] = 29;
//        return true;
//    }
//    return false;
//}
//
//
//int main() {
//    int year1, month1, day1;//假设1是大
//    int year2, month2, day2;//2是小
//    while (scanf("%04d%02d%02d", &year1, &month1, &day1) != EOF) {
//        scanf("%04d%02d%02d", &year2, &month2, &day2);
//        int sum1 = 0;
//        int sum2 = 0;
//        if (year1 < year2)
//        {
//            int Tem = year1;
//            year1 = year2;
//            year2 = Tem;
//            Tem = month1;
//            month1 = month2;
//            month2 = Tem;
//            Tem = day1;
//            day1 = day2;
//            day2 = Tem;
//        }
//        for (int i = year2; i < year1; i++)
//        {
//            {
//                sum1 += 366;
//                continue;
//            }
//            sum1 += 365;
//        }
//        leap(year1);
//        for (int j = 1; j < month1; j++)
//        {
//            sum1 += Months[j];
//        }
//        sum1 += day1;
//        leap(year2);
//        for (int k = 1; k < month2; k++)
//        {
//            sum2 += Months[k];
//        }
//        sum2 += (day2);
//        sum1 -= sum2;
//        sum1 = abs(sum1);
//        sum1 += 1;
//        cout << sum1;
//    }
//
//}


string addStrings(string num1, string num2) {
    int s1_num = num1.size() - 1;
    int s2_num = num2.size() - 1;
    bool Tem = false;
    int Tem1 = 0;
    string sum;
    
    while (s1_num >= 0 || s2_num >= 0) {
        if (s1_num >= 0 && s2_num >= 0) {

            Tem1 = num1[s1_num] + num2[s2_num] - 2 * '0';
            if (Tem) {
                Tem = false;
                Tem1 += 1;
            }
            s1_num--;
            s2_num--;
        }
        else if (s1_num < 0) {
            Tem1 = num2[s2_num] - '0';
            if (Tem) {
                Tem = false;
                Tem1 += 1;
            }
            s2_num--;
        }
        else {
            Tem1 = num1[s1_num] - '0';
            if (Tem) {
                Tem = false;
                Tem1 += 1;
            }
            s1_num--;
        }
        if (Tem1 >= 10) {
            Tem1 -= 10;
            Tem = true;
        }
        char x = Tem1 + '0';
        sum.insert(0, 1, x);
    }
    if (Tem) {
        sum.insert(0, 1, '1');
    }
    return sum;
}



string multiply(string num1, string num2) {
    string Mul;//返回字符串
    if (num1[0] == '0' || num2[0] == '0')
    {
        Mul.push_back('0');
        return Mul;
    }
    string Tem;//中间变量，用以继承每次相乘后加的数
    char x;
    int s1_num = num1.size() - 1;
    int s2_num = num2.size() - 1;
    int Tem1 = 0;//中间存储
    int Tem2 = 0;//进位
    int Tem3 = 0;
    while (s2_num >= 0)//完成单次相乘后加
    {
        s1_num = num1.size() - 1;
        while (s1_num >= 0)
        {
            Tem1 = (num1[s1_num] - '0') * (num2[s2_num] - '0') + Tem2;
            Tem2 = 0;
            if (Tem1 >= 10)
            {
                Tem2 = Tem1 / 10;
                Tem1 %= 10;
            }
            x = '0' + Tem1;
            Tem.insert(0, 1, x);
            s1_num--;

        }
        if (Tem2)
        {
            x = Tem2 + '0';
            Tem.insert(0,1,x);
            Tem2 = 0;
        }
        for (int i = 0; i < Tem3; i++)
        {
            Tem.push_back('0');
        }
        Mul = addStrings(Tem, Mul);
        Tem.clear();
        s2_num--;
        Tem3++;
    }
    return Mul;
}

int main()
{
    string s1("999");
    string s2("999");
    cout << multiply(s1, s2);
}


string reverseStr(string s, int k)
{
    int Tem = 0;
    int left = 0;
    int right = 0;
    for (int i = 0; i < s.size(); i += 2 * k)
    {
        Tem += 2 * k;
        left = i;
        right = i + k - 1;
        while (left <= right)
        {
            swap(s[left], s[right]);
            left++;
            right--;
        }
    }
    if ((Tem + k) >= s.size())
    {
        left = Tem;
        right = s.size() - 1;
        while (left <= right)
        {
            swap(s[left], s[right]);
            left++;
            right--;
        }
    }
    else
    {
        left = Tem;
        right = Tem + k;
        while (left <= right)
        {
            swap(s[left], s[right]);
            left++;
            right--;
        }
    }
    return s;
}