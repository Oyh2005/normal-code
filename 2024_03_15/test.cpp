#include<iostream>
#include<string>
using namespace std;

int myAtoi(string str) {
    char state = '+';
    int num1 = 0;
    while (str[num1] == ' ')
    {
        num1++;
        if (str[num1] == '\0')
        {
            return 0;
        }
    }
    if (str[num1] == '-')
    {
        state = '-';
        num1++;
    }
    else if (str[num1] == '+')
    {
        num1++;
    }
    while (str[num1] == '0')
    {
        num1++;
    }
    if (str[num1] < '0' || str[num1]>'9')
    {
        return 0;
    }
    int num2 = str.find_first_not_of("0123456789", num1);
    if (num2 == -1)
    {
        num2 = str.size();
    }
    if ((num2-num1) > 10)
    {
        if (state == '-')
        {
            return INT_MIN;
        }
        else
        {
            return INT_MAX;
        }
    }
    long long sum = 0;
    for (int i = num1; i <num2; i++)
    {
        sum = sum * 10 + str[i] - '0';
    }
    if (state == '-')
    {
        return -sum;
    }
    if (sum > INT_MAX)
    {
        return INT_MAX;
    }
    else if (sum < INT_MIN)
    {
        return INT_MIN;
    }
    
    return sum;
}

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
    if (Tem)
    {
        sum.insert(0, 1, '1');
    }
    return sum;
}

int firstUniqChar(string s) {
    size_t order[26] = { 0 }; // 顺序
    size_t num[26] = { 0 };   // 次数
    int state[26] = { 0};  // 有没有之前遇到过
    int num1 = 0;
    for (auto e : s)
    {
        if (!state[e - 'a'])
        {
            order[e - 'a'] = num1;
            state[e - 'a'] = 1;
        }
        num[e - 'a']++;
        num1++;
    }
    bool judge = true;
    for (int i = 0; i < 26; i++)
    {
        if (num[i] == 1)
        {
            judge = false;
            break;
        }
    }
    if (judge)
    {
        return -1;
    }
    int min = 0;
    bool Tem = true;
    for (int i = 0; i < 26; i++)
    {
        if (num[i] == 1 && Tem)
        {
            min = i;
            Tem = false;
        }
        if (num[i] == 1 && (order[i] < order[min]))
        {
            min = i;
        }
    }
    char x = 'a' + min;
    int ret = 0;
    for (auto e : s)
    {
        if (e == x)
        {
            return ret;
        }
        ret++;
    }
    return -1;
}


bool isPalindrome(string s) {

    string obj;
    for (auto e : s)
    {
        if (e >= 'a' && e <= 'z' || e >= 'A' && e <= 'Z')
        {
            if (e >= 'A'&&e<='Z')
            {
                e += 32;
            }
            obj.push_back(e);
        }
    }
    int left = 0;
    int right = obj.size() - 1;
    while (left <= right)
    {
        if (obj[left] != obj[right])
        {
            return false;
        }
        left++;
        right--;
    }
    return true;
}

int main()
{
    string str("0p");
    cout << isPalindrome(str);

}