//该餐厅菜单管理系统由带头循环双向链表实现
//设计于2023年12月13号
#define _CRT_SECURE_NO_WARNINGS 1
#include"Fiction.h"
int main()
{
	system("color 74");
	system("title 餐厅菜单管理系统");
	printf("本系统由欧阳恒于2023年12月13号制作\n");
	Sleep(1000);
	printf("欢迎使用!\n");
	Sleep(1000);
	system("cls");
	Dish* restaurant = Init_restaurant();//定义一个restaurant来接受返回的头指针
	printf("欢迎来到餐厅菜单管理系统\n");
	Init_menu(restaurant);
	char judge[10] = { 0 };
	while (true)
	{
		_menu();

		printf("请选择您想使用的功能->");
		scanf("%s", &judge);
		if (!strcmp(judge, "0"))
		{
			break;
		}
		else if (!strcmp(judge, "1"))
		{

			Push_dish(restaurant);
			Memory_menu(restaurant);
		}
		else if (!strcmp(judge, "2"))
		{
			Find_Pop_dish(restaurant);
			Memory_menu(restaurant);
		}
		else if (!strcmp(judge, "3"))
		{
			Find_dish(restaurant);
		}
		else if (!strcmp(judge, "4"))
		{
			Renew_dish(restaurant);
			Memory_menu(restaurant);
		}
		else if (!strcmp(judge, "5"))
		{
			sort_opinion(restaurant);
			Memory_menu(restaurant);
		}
		else if (!strcmp(judge, "6"))
		{
			Show_all_dish(restaurant);
		}
		else if (!strcmp(judge, "7"))
		{
			print_menu(restaurant);
		}
		else
		{
			system("cls");
			printf("非法输入!\n");
		}
	}
	Memory_menu(restaurant);
	printf("感谢您的使用!\n");
	Sleep(500);
	return 0;
}