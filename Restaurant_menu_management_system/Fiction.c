#define _CRT_SECURE_NO_WARNINGS 1
#include "Fiction.h"
//--------------------------------进行餐厅的构造(函数体部分)------------------------------//
//-----------------------------------------辅助功能区-------------------------------------//

void _menu()
{
	printf("\n");
	printf("0,退出使用\n");
	printf("1,增加 菜品信息\n");
	printf("2,删除 菜品信息\n");
	printf("3,查找 菜品信息\n");
	printf("4,修改 菜品信息\n");
	printf("5,排序 菜品信息\n");
	printf("6,按类型区分 菜品信息\n");
	printf("7,显示所有 菜品信息\n");
	printf("\n");
}

void tips()
{
	printf("按任意键继续操作......\n");
	getchar();
	getchar();
	system("cls");
}

Dish* Init_restaurant()//创建链表头，也相当餐厅的作用，由餐厅延伸出后面20种菜品
{
	Dish* Tem = (Dish*)malloc(sizeof(Dish));//定义一个菜品指针变量，为他分配一块空间
	if (Tem == NULL)//进行是否分配成功判断，如果为空指针，则使用perror函数输出错误信息，并返回assert断言一下
	{
		perror("malloc fail!!!\n");
		assert(Tem);
	}
	strcpy(Tem->name, "小嘉餐厅");//餐厅名字，随便起
	strcpy(Tem->price, "10086");//价格，随便加
	strcpy(Tem->type, "餐厅");//都有都有
	strcpy(Tem->outline, "该餐厅由欧阳恒设计于2023年12月13号");
	Tem->next = Tem;//将next指针指向自己
	Tem->pre = Tem;//将pre指针指向自己
	return Tem;//返回链表头
}

Dish* Judge_menu(Dish* obj)//检查初始化合法性
{
	system("cls");
	assert(obj);
	Dish* pcur = obj->next;
	while (pcur!=obj)
	{
		if (strlen(pcur->name) > MENU_NAME_MAX - 1)
		{
			printf("非法数据，请检查菜单，是否有菜品名字过长!\n");
			return NULL;
		}
		if (strlen(pcur->price) > MENU_PRICE_MAX - 1)
		{
			printf("请检查菜单，是否有菜品价格过高!\n");
			return NULL;
		}
		if (!Is_prime_number(pcur->price))
		{
			printf("非法数据，请检查菜单，是否有菜品价格不是纯数字\n");
			return NULL;
		}
		if (strlen(pcur->outline) > MENU_OUTLINE_MAX - 1)
		{
			printf("请检查菜单，是否有菜品简介过长!\n");
			return NULL;
		}
		if (!strcmp(pcur->type, "肉") || !strcmp(pcur->type, "菜") || !strcmp(pcur->type, "汤") || !strcmp(pcur->type, "主食"))//至少有一个得是
		{
			pcur = pcur->next;
			continue;
		}
		printf("非法数据，请检查菜单是否有菜品类型错误\n");
		printf("菜品类型只有“肉”“菜”“汤”“主食”四种\n");
		return NULL;
	}
	return obj;
}

Dish* New_dish(Dish* obj)//创建新菜品的信息和结点
{
	system("cls");
	Dish* New_dish = (Dish*)malloc(sizeof(Dish));//创建新菜品，为其分配空间
	if (New_dish == NULL)//进行是否分配成功判断，如果为空指针，则使用perror函数输出错误信息，并返回assert断言一下
	{
		perror("添加新菜品失败，失败原因\n");
		assert(New_dish);
	}
	printf("\n");
	printf("输入QUIT即可退出添加菜品\n");
	printf("\n");
	printf("请输入新菜品的名字，不超过15字->");
	while (true)
	{
		scanf("%s", New_dish->name);//输入新菜品名字
		printf("\n");
		if (Judge_samename(obj, New_dish->name))
		{
			printf("该菜品已存在，请重新添加->");
			continue;
		}
		if (strlen(New_dish->name) > MENU_NAME_MAX - 1)
		{
			printf("名字太长了，请更换一个名字->");
			continue;
		}
		if (!strcmp(New_dish->name, "QUIT"))
		{
			printf("退出添加\n");
			free(New_dish);
			New_dish = NULL;
			return NULL;
		}
		break;
	}

	printf("请输入新菜品的价格->");
	while (true)
	{
		scanf("%s", New_dish->price);//输入新菜品价格
		printf("\n");
		if (!strcmp(New_dish->price, "QUIT"))
		{
			printf("退出添加\n");
			free(New_dish);
			New_dish = NULL;
			return NULL;
		}
		if (!Is_prime_number(New_dish->price))
		{
			printf("价格只能是数字,请重新输入->");
			continue;
		}
		if (strlen(New_dish->price) > MENU_PRICE_MAX - 1)
		{
			printf("价格是不是太高了？确定不是输错了？请重新输入一个价格->");
			continue;
		}
		
		break;
	}
	printf("类型只有“肉”“菜”“汤”“主食”四种\n");
	while (true)
	{
		printf("请输入新菜品的类型->");
		scanf("%s", New_dish->type);//输入新菜品类型
		printf("\n");
		if (!strcmp(New_dish->type, "QUIT"))
		{
			printf("退出添加\n");
			free(New_dish);
			New_dish = NULL;
			return NULL;
		}
		else if (!strcmp(New_dish->type, "肉") || !strcmp(New_dish->type, "菜") || !strcmp(New_dish->type, "汤") || !strcmp(New_dish->type, "主食"))
		{
			break;
		}
		else
		{
			printf("类型只能是“肉”“菜”“汤”“主食”，请重新输入类型->");
		}
	}

	printf("请输入新菜品的简介,不超过100字->");
	while (true)
	{
		scanf("%s", New_dish->outline);//输入新菜品简介
		printf("\n");
		if (!strcmp(New_dish->outline, "QUIT"))
		{
			printf("退出添加\n");
			free(New_dish);
			New_dish = NULL;
			return NULL;
		}
		if (strlen(New_dish->outline) > MENU_OUTLINE_MAX - 1)
		{
			printf("简介过长！请重新编辑后添加->");
			continue;
		}
		break;
	}

	return New_dish;
}

Dish* Init_menu(Dish* obj)//使用文件中的信息来构建链表,成功则返回头结点
{
	assert(obj);
	printf("正在进行初始化......\n");
	FILE* fp = fopen("menu.txt", "r");
	if (fp == NULL) 
	{
		printf("当前餐厅菜单无菜品，请添加菜品!\n");
		return NULL;
	}
	Dish* pcur = (Dish*)malloc(sizeof(Dish));
	if (pcur == NULL)
	{
		printf("初始化失败！\n");
		perror("失败原因\n");
		exit(-1);
	}
	size_t num = 0;
	while (num <= 20 && fscanf(fp, "%s %s %s %s\n", pcur->name, pcur->price, pcur->type, pcur->outline) != EOF)
	{
		Push_file_dish(obj, pcur);
		pcur = (Dish*)malloc(sizeof(Dish));
		if (pcur == NULL)
		{
			printf("初始化失败！\n");
			perror("失败原因\n");
			exit(-1);
		}
		num++;
	}
	free(pcur);//释放此时pcur的内存，避免内存泄露
	pcur = NULL;
	Dish* Tem = Judge_menu(obj);
	if (Tem == NULL)
	{
		exit(-1);
	}
	printf("初始化完毕\n");
	return obj;
}

void Swap(Dish* obj1, Dish* obj2)
{
	assert(obj1 && obj2);
	char Name[MENU_NAME_MAX];
	char Price[MENU_PRICE_MAX];
	char Type[MENU_TYPE_MAX];
	char Outline[MENU_OUTLINE_MAX];
	strcpy(Name, obj1->name);
	strcpy(Price, obj1->price);
	strcpy(Type, obj1->type);
	strcpy(Outline, obj1->outline);
	strcpy(obj1->name, obj2->name);
	strcpy(obj1->price, obj2->price);
	strcpy(obj1->type, obj2->type);
	strcpy(obj1->outline, obj2->outline);
	strcpy(obj2->name, Name);
	strcpy(obj2->price, Price);
	strcpy(obj2->type, Type);
	strcpy(obj2->outline, Outline);
}

bool Empty_menu(Dish* obj)//判断菜品是否超过20个，若未超过，则返回假，反之返回真
{
	assert(obj);//对obj进行判断，避免有人恶意传空指针
	Dish* pcur = obj->next;//指向头指针的下一个
	int num = 0;//用来记录菜品数量
	while (pcur != obj)//从头指针的下一个开始遍历，直到走到头指针为止
	{
		num++;//每次循环则num+1
		pcur = pcur->next;//继续遍历链表
	}
	return num == 20;//如果等于20，则返回真，说明已经满了，反之未满，返回假
}

bool Is_prime_number(const char* obj)
{
	size_t str = strlen(obj);
	for (size_t i = 0; i < str; i++)
	{
		if (obj[i] < '0' || obj[i]>'9')
		{
			return false;
		}
	}
	return true;;
}


bool Judge_samename(Dish* obj, const char* name)//判断菜名是否重复
{
	Dish* pcur = obj->next;
	while (pcur != obj)
	{
		if (!strcmp(pcur->name, name))
		{
			return true;
		}
		pcur = pcur->next;
	}
	return false;
}

int Judge_dish_price(Dish* obj1, Dish* obj2)//判断两菜品价格大小
{
	assert(obj1 && obj2);
	size_t str1 = strlen(obj1->price);
	size_t str2 = strlen(obj2->price);
	if (str1 > str2)
	{
		return 1;
	}
	else if (str1 < str2)
	{
		return -1;
	}
	else
	{
		for (int h = 0; h < str1; h++)
		{
			if (strcmp(&obj1->price[h], &obj2->price[h]) > 0)
			{
				return 1;
			}
			else if (strcmp(&obj1->price[h], &obj2->price[h]) < 0)
			{
				return -1;
			}
		}
	}
	return 0;
}

bool Judge_dish_name(Dish* obj1, Dish* obj2)//根据菜品名字首字母判断，辅助排序
{
	assert(obj1 && obj2);
	if (strcmp(obj1->name, obj2->name) > 0)
	{
		return true;
	}
	return false;
}

int Judge_dish_type(const char* name)//判断顾客需要什么菜品，判断后返回对应值
{
	if (!strcmp(name, "肉"))
	{
		return 1;
	}
	else if (!strcmp(name, "菜"))
	{
		return 2;
	}
	else if (!strcmp(name, "汤"))
	{
		return 3;
	}
	else if (!strcmp(name, "主食"))
	{
		return 4;
	}
	else
	{
		printf("非法输入！请按“肉”或“菜”或“汤“或“主食”的分类进行选择！\n");
		return 0;
	}
}

void Judge_continue_dish(int* flag1, int* flag2, int* flag3)//判断是否需要继续查看其他类型菜品信息
{
	system("cls");
	printf("是否继续查询？是则输入1，否则输入0\n");
	while (*flag3)
	{
		scanf("%d", flag2);
		printf("\n");
		if (*flag2 == 1)
		{
			printf("请继续查询\n");
			*flag3 = 0;
		}
		else if (*flag2 == 0)
		{

			*flag1 = 0;
			*flag3 = 0;
		}
		else
		{
			printf("非法输入，请重新选择！\n");
		}
	}
	
}

void Memory_menu(Dish* obj)
{
	system("cls");
	FILE* fp = fopen("menu.txt", "w");
	Dish* pcur1 = obj->next;//进行链表遍历
	while (pcur1 != obj)
	{
		fprintf(fp, "%s %s %s %s\n", pcur1->name, pcur1->price, pcur1->type, pcur1->outline);
		pcur1 = pcur1->next;
	}
	fclose(fp);
	fp = NULL;
	printf("数据保存成功\n");
}

//------------------------------------------------我是分割线-------------------------------------------------//
//------------------------------------------------基础功能区-------------------------------------------------//

void Push_dish(Dish* obj)//将新菜品的信息在链表进行头插
{
	system("cls");
	assert(obj);
	//判断菜品是否大于20种
	if (Empty_menu(obj))//若满了，则提醒已满，并返回,并非严重错误，不断言，直接return
	{
		printf("菜单已满，无法继续添加！\n");
		printf("请尝试删除其它菜品后再进行添加！\n");
		tips();
		return;
	}
	//若正常则进行下一步
	Dish* new_dish = New_dish(obj);//定义一个菜品指针接受新菜品
	if (new_dish == NULL)
	{
		return;
	}
	new_dish->next = obj;//将新菜品的next指向头节点的原下一个
	new_dish->pre = obj->pre;//新菜品的前节点必定是头节点
	obj->pre->next = new_dish;//将头的下一个的前菜品指向新菜品
	obj->pre = new_dish;
	printf("添加新菜品成功！\n");//成功则提醒一下
}


void Push_file_dish(Dish* des, Dish* obj)//将文件的信息在链表进行头插
{
	if (obj == NULL)
	{
		return;
	}
	//判断菜品是否大于20种
	if (Empty_menu(des))//若满了，则提醒已满，并返回,并非严重错误，不断言，直接return
	{
		printf("菜单已满，无法继续添加！\n");
		printf("请尝试删除其它菜品后再进行添加！\n");
		return;
	}
	obj->next = des;//将新菜品的next指向头节点的原下一个
	obj->pre = des->pre;//新菜品的前节点必定是头节点
	des->pre->next = obj;//将头的下一个的前菜品指向新菜品
	des->pre = obj;
}

//根据需要删除菜品
void Find_Pop_dish(Dish* obj)//找到并删除某个菜品信息
{
	system("cls");
	assert(obj);
	char name[MENU_NAME_MAX] = { 0 };
	Dish* pcur = obj->next;//进行链表遍历
	Dish* pre = obj;//记录流动指针的前一个地址
	if (obj == pcur)
	{
		printf("当前餐厅无菜品，无法删除菜品信息\n");
		tips();
		return;
	}

	printf("请输入要删除的菜品名字->");
	scanf("%s", name);
	printf("\n");
	while (pcur != obj)//进行链表遍历
	{
		pre = pcur->pre;//记录流动指针的前一个结点信息
		if (!strcmp(pcur->name, name))//如果找到则进行删除操作
		{
			pre->next = pcur->next;
			pcur->next->pre = pcur->pre;
			free(pcur);
			pcur = NULL;
			printf("删除成功!\n");
			tips();
			return;
		}
		pcur = pcur->next;
	}
	printf("餐厅菜单中无%s，无法删除\n", name);
	tips();
}

void Find_dish(Dish* obj)
{
	system("cls");
	assert(obj);
	if (obj == obj->next)
	{
		printf("当前菜单无菜品，请等待添加后才能查询\n");
		tips();
		return;
	}
	printf("请输入你要查找的菜品名字->");
	char name[MENU_NAME_MAX] = { 0 };
	scanf("%s", name);
	Dish* pcur = obj->next;
	while (pcur != obj)
	{
		if (!strcmp(name, pcur->name))
		{
			printf("---------------分割线---------------\n");
			printf("名称：%s\n", pcur->name);
			printf("价格：%s\n", pcur->price);
			printf("类型：%s\n", pcur->type);
			printf("简介：%s\n", pcur->outline);
			printf("---------------分割线---------------\n");
			printf("\n");
			tips();
			return;
		}
		pcur = pcur->next;
	}
	printf("未找到菜品：%s\n", name);
	tips();
}

Dish* Renew_dish(Dish* obj)//找到并更新某个菜品信息,成功更新则返回修改后菜品地址，反则返回NULL
{
	system("cls");
	assert(obj);
	if (obj == obj->next)
	{
		printf("当前餐厅无菜品，无法修改，请等待餐厅添加\n");
		tips();
		return NULL;
	}
	printf("输入QUIT即可退出修改\n");
	printf("请输入你要修改的菜品名称->");
	char Tem[MENU_NAME_MAX] = { 0 };
	scanf("%s", Tem);
	if (!strcmp(Tem, "QUIT"))
	{
		printf("退出修改\n");
		tips();
		return NULL;
	}
	printf("\n");
	Dish* pcur = obj->next;
	system("cls");
	while (pcur != obj)
	{
		if (!strcmp(Tem, pcur->name))
		{
			printf("请输入新菜品名称->");
			while (true)
			{
				scanf("%s", Tem);
				if (!strcmp(Tem, "QUIT"))
				{
					printf("退出修改\n");
					tips();
					return NULL;
				}
				else if (strlen(Tem) > MENU_PRICE_MAX - 1)
				{
					printf("\n");
					printf("名字是否过长?请更换名字->");
					
					continue;
				}
				strcpy(pcur->name, Tem);
				break;
			}
			printf("\n");
			while (true)
			{
				printf("请输入新菜品价格->");
				scanf("%s", Tem);
				if (!strcmp(Tem, "QUIT"))
				{
					printf("退出修改\n");
					tips();
					return NULL;
				}
				else if (!Is_prime_number(Tem))
				{
					printf("\n");
					printf("非法数据,菜品价格必须是纯数字\n");
					continue;
				}
				else if (strlen(Tem) > MENU_PRICE_MAX - 1)
				{
					printf("菜品价格过高，请重新输入\n");
					continue;
				}
				strcpy(pcur->price, Tem);
				break;

			}
			printf("\n");
			printf("请输入新菜品类型->");
			while (true)
			{
				scanf("%s", Tem);
				if (!strcmp(Tem, "QUIT"))
				{
					printf("退出修改\n"); 
					tips();
					return NULL;
				}
				else if (!strcmp(Tem, "肉") || !strcmp(Tem, "菜") || !strcmp(Tem, "汤") || !strcmp(Tem, "主食"))
				{
					break;
				}
				printf("\n");
				printf("类型只能是“肉”“菜”“汤”“主食”，请重新输入类型->");
			}
			strcpy(pcur->type, Tem);
			printf("\n");
			printf("请输入新菜品的简介,不超过100字->");
			while (true)
			{
				scanf("%s", Tem);//输入新菜品简介
				printf("\n");
				if (!strcmp(Tem, "QUIT"))
				{
					printf("退出修改\n");
					return NULL;
				}
				if (strlen(Tem) > MENU_OUTLINE_MAX - 1)
				{
					printf("简介过长！请重新编辑后添加->");
					continue;
				}
				strcpy(pcur->outline, Tem);
				break;
			}
			printf("\n");
			printf("修改成功\n");
			tips();
			return pcur;
		}
		pcur = pcur->next;
	}
	printf("未找到可修改的菜品\n");
	tips();
	return NULL;
}

//-------------------------------按菜品类型分类查找菜品信息---------------------------------//

void Find_type_dish(Dish* obj, const char* name)//找到肉或菜或汤或主食品信息，并输出
{
	system("cls");
	assert(obj);
	int judge = 1;
	Dish* pcur = obj->next;
	while (pcur != obj)
	{
		if (!strcmp(pcur->type, name))
		{
			printf("\n");
			printf("------------------------------\n");
			printf("菜名：%s\n", pcur->name);
			printf("价格：%s\n", pcur->price);
			printf("简介：%s\n", pcur->outline);
			printf("------------------------------\n");
			judge = 0;
		}
		pcur = pcur->next;
	}
	if (judge)
	{
		printf("当前餐厅无该种类型菜品，请等待餐厅添加\n");
		tips();
		return;
	}
	printf("以上是%s类菜品的信息列表\n",name);
	tips();
}

//---------------------------------------我是分割线------------------------------------------//
//---------------------------------------按价格排序-----------------------------------------//

void sort_lurxy_menu(Dish* obj)
{
	
	assert(obj);
	Dish* pcur = obj->next;
	while (pcur->next != obj)
	{
		Dish* pcur1 = pcur->next;
		while (pcur1 != obj)
		{
			if (Judge_dish_price(pcur, pcur1) < 0)
			{
				Swap(pcur, pcur1);
			}
			pcur1 = pcur1->next;
		}
		pcur = pcur->next;
	}
	printf("已经帮您将菜单按价格由大到小排序\n");
	tips();
}

void sort_cheap_menu(Dish* obj)
{
	assert(obj);
	Dish* pcur = obj->next;
	while (pcur->next != obj)
	{
		Dish* pcur1 = pcur->next;
		while (pcur1 != obj)
		{
			if (Judge_dish_price(pcur, pcur1) > 0)
			{
				Swap(pcur, pcur1);
			}
			pcur1 = pcur1->next;
		}
		pcur = pcur->next;
	}
	printf("已经帮您将菜单按价格由小到大排序\n");
	tips();

}

//------------------------------------------------------------------------------------------//

//----------------------------------按名字首字母排序----------------------------------------//

void sort_name_menu(Dish* obj)
{
	assert(obj);
	Dish* pcur = obj->next;
	while (pcur->next != obj)
	{
		Dish* pcur1 = pcur;
		while (pcur1->next != obj)
		{
			if (Judge_dish_name(pcur1, pcur1->next))
			{
				Swap(pcur1, pcur1->next);
			}
			pcur1 = pcur1->next;
		}
		pcur = pcur->next;
	}
	printf("已经帮您将菜单按名称首字拼音排序\n");
	tips();
}

//------------------------------------------------------------------------------------------//
//--------------------------------------集合功能区-----------------------------------------//
void sort_opinion(Dish* obj)
{
	system("cls");
	assert(obj);
	if (obj == obj->next)
	{
		printf("当前餐厅无菜品，请等待餐厅添加后再进行排序\n");
		return;
	}
	

	char judge[10];
	while (true)
	{
		printf("请问您想将菜单按照什么样的方式进行排列?\n");
		printf("--------------------------------------------\n");
		printf("输入 L 则将菜品由价格从高到低排序\n");
		printf("输入 C 则将菜品由价格从低到高排序\n");
		printf("输入 N 则将菜品按照名称首字拼音排序\n");
		printf("输入 R 则退出排序\n");
		printf("--------------------------------------------\n");
		scanf("%s", &judge);
		if (!strcmp(judge, "L"))
		{
			printf("\n");
			sort_lurxy_menu(obj);
			break;
		}
		else if (!strcmp(judge, "C"))
		{
			printf("\n");
			sort_cheap_menu(obj);
			break;
		}
		else if (!strcmp(judge, "N"))
		{
			sort_name_menu(obj);
			printf("\n");
			break;
		}
		else if (!strcmp(judge, "R"))
		{
			printf("\n");
			printf("退出排序\n");
			tips();
			break;
		}
		else
		{
			printf("非法输入，请重新输入\n");
			tips();
		}
	}
}


void Show_all_dish(Dish* obj)//根据菜单分类进行菜单显示
{
	system("cls");
	assert(obj);
	if (obj->next == obj)
	{
		printf("餐厅暂无菜品,请等待餐厅添加后进行查询\n");
		tips();
		return;
	}
	printf("请问您想展现什么类别的菜?\n");
	printf("本店有：“肉”“菜”“汤”“主食”四种类别的菜可供选择\n");
	char type[MENU_TYPE_MAX] = { 0 };
	int flag1 = 1;
	int flag2 = 1;
	while (flag1)
	{
		int flag3 = 1;
		printf("请输入“肉”或“菜”或“汤或“主食”进行选择或输入return返回主页”\n");
		printf("请进行您的选择->");
		scanf("%s", type);
		printf("\n");
		if (!strcmp(type, "return"))
		{
			printf("返回主菜单\n");
			tips();
			return;
		}
		else if (!strcmp(type, "肉") || !strcmp(type, "菜") || !strcmp(type, "汤") || !strcmp(type, "主食"))
		{
			Find_type_dish(obj, type);
			Judge_continue_dish(&flag1, &flag2, &flag3);
		}
		else
		{
			printf("菜品类型只有“肉”“菜”“汤”“主食”四种,请重新输入!\n");
			tips();
		}
	}
	printf("菜品查询退出成功！\n");
	tips();
}


void print_menu(Dish* obj)//输出全部菜单信息
{
	system("cls");
	assert(obj);
	if (obj == obj->next)
	{
		printf("当前餐厅无菜品\n");
		return;
	}
	Dish* pcur = obj->next;
	while (pcur != obj)
	{
		printf("---------------分割线---------------\n");
		printf("名称：%s\n", pcur->name);
		printf("价格：%s\n", pcur->price);
		printf("类型：%s\n", pcur->type);
		printf("简介：%s\n", pcur->outline);
		printf("---------------分割线---------------\n");
		printf("\n");
		pcur = pcur->next;
	}
	printf("以上为餐厅全部菜品信息\n");
	tips();
}