#define _CRT_SECURE_NO_WARNINGS 1
#include "The name of the function.h"
#include "The body of list.h"
void test()
{
	cSL* Head = Slheadinit();
	SlheadPush(Head);//头插
	my_Slprint(Head);
	SlheadPush(Head);//头插没问题
	my_Slprint(Head);
	SltailPush(Head);//尾插没问题
	my_Slprint(Head);
	SlHeaddes(Head);//头删
	my_Slprint(Head);
	Sltaildes(Head);//尾删
	my_Slprint(Head);
	SlAllfind(Head);//查找
	my_Slprint(Head);
	Slref(Head);//改数据
	my_Slprint(Head);
	SlposPush(Head);//在目标前插入数据
	my_Slprint(Head);
	SlposPop(Head);//删除指定人
	my_Slprint(Head);
}
int main()
{
	test();

	return 0;
}