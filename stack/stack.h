#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<stdbool.h>
typedef int Date;
typedef struct stack//定义一个栈
{
	Date* Men;//存储数据，动态开辟
	int Top;//栈顶，出栈，入栈
	int size;//容量
}ST;
/*内部存储支持实现*/
void init_stack(ST*obj);//初始化栈
void exp_stack(ST*obj);//对栈实现动态扩容

/*功能实现*/
void push_stack(ST* obj);//压栈
void pop_stack(ST* obj);//出栈
void pop_all_stack(ST* obj);//全部出栈
Date Top_stack(ST obj);//获得栈顶元素
int size_stack(ST obj);//获得栈中有效元素个数
int jge_emp_stack(ST obj);//判断栈是否为空
void destroy_stack(ST* obj);//销毁栈