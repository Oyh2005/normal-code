#pragma once
/*本头文件用于
包含库函数
结构体变量的定义
宏参数的定义*/

#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include"Slist.h"
#define NAME_MAX 20 //姓名
#define SEX_MAX 6//性别

typedef struct Students Datetype;//将学生结构体重命名
struct Students//学生结构体
{
	char name[NAME_MAX];//姓名
	char sex[SEX_MAX];//性别
	long long num;//学号
};

typedef struct SlistNode//节点
{
	Datetype* Stu;//数据域

	struct SlistNode* next;//指针域
}Slnode;//将链表节点结构重命名

