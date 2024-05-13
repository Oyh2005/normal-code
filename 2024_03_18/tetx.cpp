#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;
const int N = 10;

int n;//什么数字
bool st[N], backup[N];//状态
int ans;//最终返回值

bool check(int a, int c) {
    long long b = n *c - a * c;

    if (!a || !b || !c)
    {
        return false;
    }
    memcpy(backup, st, sizeof(st));
    while (b)
    {
        int x = b % 10;
        b /= 10;
        if (!x || backup[x])
        {
            return false;
        }
        backup[x] = true;
    }
    for (int i = 1; i <= 9; i++)
    {
        if (!backup[i])
        {
            return false;
        }
    }
    return true;
}


void dfs_c(int a, int c) {
    if (check(a, c))
    {
        ans++;
    }
    for (int i = 1; i <= 9; i++)
    {
        if (!st[i])
        {
            st[i] = true;
            dfs_c(a, c * 10 + i);
            st[i] = false;
        }
    }
}

void dfs_a(int a)
{
    if (a >= n)
    {
        return;
    }
    if (a)
    {
        dfs_c(a, 0);
    }

    for (int i = 1; i <= 9; i++)
    {
        if (!st[i])
        {
            st[i] = true;
            dfs_a(a * 10 + i);
            st[i] = false;
        }
    }
}


int main() {
    cin >> n;
    dfs_a(0);
    cout << ans << endl;
    return 0;
}