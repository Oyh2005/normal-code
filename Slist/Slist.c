#define _CRT_SECURE_NO_WARNINGS 1
#include"Slist.h"
#include"Slistinr.h"

void test()
{
	Slnode* Sl = NULL;//先定义一个链表结点的指针变量，并初始化为空
	SlheadPush(&Sl);
	SlAllPrint(Sl);
	SlrevStu(&Sl);
	SlAllPrint(Sl);
}


int main()
{
	test();
	
	



	return 0;
}