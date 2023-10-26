#define _CRT_SECURE_NO_WARNINGS 1
#include"List.h"
#include"contact.h"
int main()
{
	int Judge = 0;
	Seq pcon;
	system("title 学生人员管理系统");
	Setcontact(&pcon);
	do
	{
		muse();
		printf("           请输入您要使用的功能>>");
		scanf("%d", &Judge);
		printf("\n");
		switch (Judge)
		{
		case 1://展示特定的系统存储人员
		{
			Showcontact(&pcon);
			break;
		}
		case 2://删除系统存储人员信息
		{
			Delcontact(&pcon);
			break;
		}
		case 3://添加系统存储人员信息
		{
			Tailcontact(&pcon);
			break;
		}
		case 4://展示所有系统存储人员信息
		{
			ShowAllcontact(&pcon);
			break;
		}
		case 5://修改某个系统存储人员信息
		{
			Revcontact(&pcon);
			break;
		}
		case 0://退出系统
		{
			printf("感谢您的使用！");
			break;
		}
		default://非法输入
		{
			printf("非法输入，请重新输入！");
		}

		}
	}
	while (Judge);
	return 0;
}
