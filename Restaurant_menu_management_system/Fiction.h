#pragma once
//-----------------------------------库函数包含以及结构体定义等区域---------------------------------------------//
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <assert.h>
#include <stdbool.h>
#include <windows.h>
#include <time.h>

//定义各种参数的上限
#define MENU_MAX 20
#define MENU_NAME_MAX 31
#define MENU_PRICE_MAX 11
#define MENU_TYPE_MAX 8
#define MENU_OUTLINE_MAX 201

//定义菜品结构体
typedef struct Dish
{
	char name[MENU_NAME_MAX];//存储菜品名称
	char price[MENU_PRICE_MAX];//存储菜品价格
	char type[MENU_TYPE_MAX];//菜品的类别
	char outline[MENU_OUTLINE_MAX];//菜品的简介
	struct Dish* next;//指向该菜品前一个菜品结构体的指针
	struct Dish* pre;//指向该菜品下一个菜品结构体的指针
}Dish;//每一种菜品的结构

//--------------------------------进行餐厅的构造(函数体部分)------------------------------//
//-----------------------------------------辅助功能区-------------------------------------//
void _menu();//给使用者展示功能面板

Dish* Init_restaurant();//创建链表头，也相当餐厅的作用，由餐厅延伸出后面20种菜品

Dish* Judge_menu(Dish* obj);//检查初始化合法性

Dish* New_dish(Dish* obj);//创建新菜品的信息和结点

Dish* Init_menu(Dish* obj);//使用文件中的信息来构建链表

void Swap(Dish* obj1, Dish* obj2);//交换两菜品信息

bool Empty_menu(Dish* obj);//判断菜品是否超过20个，若未超过，则返回假，反之返回真

bool Is_prime_number(const char* obj);//判断是否是纯数字

bool Judge_samename(Dish* obj, const char* name);//判断菜名是否重复

int Judge_dish_price(Dish* obj1, Dish* obj2);//判断两菜品价格大小

bool Judge_dish_name(Dish* obj1, Dish* obj2);//根据菜品名字首字母判断

int Judge_dish_type(const char* name);//判断顾客需要什么菜品，判断后返回对应值

void Judge_continue_dish(int* flag1, int* flag2, int* flag3);//判断是否需要继续查看其他类型菜品信息

void Memory_menu(Dish* obj);//将此次操作后的结果存入

//--------------------------------------基础功能区-----------------------------------------//

void Push_dish(Dish* obj);//将新菜品的信息在链表进行尾插（增）

void Push_file_dish(Dish* des, Dish* obj);//将文件的信息在链表进行尾插（增）

void Find_Pop_dish(Dish* obj);//找到并删除某个菜品信息（删）

void Find_dish(Dish* obj);//根据名称找到菜品信息（查）

void Show_all_dish(Dish* obj);//根据菜单分类进行菜单显示(查)

Dish* Renew_dish(Dish* obj);//找到并更新某个菜品信息（改）

//--------------------------------------可选功能区------------------------------------------//

//-------------------------------按菜品类型分类查找菜品信息---------------------------------//

void Find_type_dish(Dish* obj, const char* name);//找到肉或菜或汤或主食品信息，并输出

//-----------------------------------------------------------------------------------------//

//---------------------------------------按价格排序-----------------------------------------//

void sort_lurxy_menu(Dish* obj);//将菜品按价格由高到低排序

void sort_cheap_menu(Dish* obj);//将菜品按价格由低到高排序

//----------------------------------按名字首字母排序----------------------------------------//

void sort_name_menu(Dish* obj);//将菜品按名称首字母排序

//-----------------------------------------------------------------------------------------//
//--------------------------------------集合功能区-----------------------------------------//

void sort_opinion(Dish* obj);//选择哪种排序方式

//-----------------------------------输出所有菜品信息--------------------------------------//

void print_menu(Dish* obj);
