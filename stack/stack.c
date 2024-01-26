#define _CRT_SECURE_NO_WARNINGS 1
#include "stack.h"
/*------------------------------------------------------------*/
/*-----------------------内部支持-----------------------------*/
/*------------------------------------------------------------*/
void init_stack(ST* obj)
{
	assert(obj);
	Date* Tem = (Date*)malloc(sizeof(Date));//分配一块空间给予栈
	if (Tem == NULL)//判断是否分配成功
	{
		perror("malloc fail:");
		return;
	}
	obj->Men = Tem;//将空间地址给予栈
	obj->size = 1;//此时栈拥有了一个数据的空间
	obj->Top = -1;//此时栈无数据
}

bool cek_stack(ST obj)//判断栈是否已满
{
	if (obj.size == (obj.Top + 1))//满了则返回真
	{
		return true;
	}
	return false;
}

void exp_stack(ST* obj)
{
	assert(obj);
	if (cek_stack(*obj))//判断是否需要扩容
	{
		int newsize = obj->size == 0 ? 4 : obj->size * 2;;//将空间扩为原来的两倍
		Date* Tem = (Date*)realloc(obj->Men, sizeof(Date) * newsize);//定义一个Tem临时指针变量接受realloc的返回值，避免如果realloc失败导致原空间也受影响
		if (Tem == NULL)//判断是否正常
		{
			perror("realloc fail:");
			return;
		}
		obj->Men = Tem;//将realloc后的空间给予Men
		obj->size = newsize;//将空间设置为新大小
	}
}


/*----------------------------------------------------*/
/*------------------基本功能区域----------------------*/
/*----------------------------------------------------*/
void push_stack(ST* obj)//进行压栈
{
	assert(obj);
	exp_stack(obj);//判断是否需要扩容
	printf("请输入你需要存储的数据\n");
	scanf("%d", &obj->Men[obj->Top + 1]);//给栈顶前一个处增加数据
	obj->Top++;//将前面那个变成新栈顶
	printf("输入成功\n");
}

void pop_stack(ST* obj)//进行出栈
{
	assert(obj);
	printf("%d\n", obj->Men[obj->Top]);
	obj->Top--;
	printf("成功出栈\n");
}

void pop_all_stack(ST* obj)//进行全部出栈
{
	if (obj->Top == -1)
	{
		printf("当前无数据\n");
		return;
	}
	while (obj->Top != -1)
	{
		printf("%d\n", obj->Men[obj->Top]);
		obj->Top--;
	}
	printf("全部出栈完毕\n");
}

Date Top_stack(ST obj)//返回栈顶元素
{
	if (obj.Top == -1)
	{
		printf("当前栈内无数据\n");
		return;
	}
	return obj.Men[obj.Top];
}

int size_stack(ST obj)//返回栈中有效元素个数
{
	return obj.Top+1;
}

int jge_emp_stack(ST obj)//判断栈是否为空，为空则返回非0，不为空则返回0
{
	return obj.Top == -1;
}

void destroy_stack(ST*obj)//销毁栈
{
	obj->size = 0;
	obj->Top = -1;
	free(obj->Men);
	printf("销毁完成\n");
}

