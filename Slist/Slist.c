#define _CRT_SECURE_NO_WARNINGS 1
#include"Slist.h"
#include"Slistinr.h"

int main()
{
	Slnode* Sl=NULL;
	int Judge=0;
	system("title 学生管理系统");
	do
	{
		muse();
		scanf("%d", &Judge);
		switch (Judge)
		{
		case 1:
		{
			SljudgePush(&Sl);
			break;
		}
		case 2:
		{
			SljudgePop(&Sl);
			break;
		}
		case 3:
		{
			SlFindpriStu(Sl);
			break;
		}
		case 4:
		{
			SlrevStu(&Sl);
			break;
		}
		case 5:
		{
			SlAllPrint(Sl);
			break;
		}
		case 6:
		{
			Sl=revSl(&Sl);
		}

		case 0:
		{

			break;
		}
		default:
		{
			printf("非法输入");
			break;
		}

		}
		
	} while (Judge);

	while (1);
	
	return 0;
}