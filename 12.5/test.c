#define _CRT_SECURE_NO_WARNINGS 1
#include "head.h"
int main()
{
	int x = 0;
	printf("          家庭财务管理系统\n");
	printf("退出按‘0’\n添加新的财务记录按‘1’\n查询财务记录按‘2’\n计算账户余额按‘3’\n统计支入支出按‘4’\n");
	scanf("%d", &x);
	switch (x)
	{
	case 0:break;
	case 1: {test1(); break; }
	}
	return 0;
}