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

typedef struct grades//成绩结构体
{
	int china;
	int math;
	int eng;
	int phy;
	int che;
	int bio;
	int his;
	int geo;
	int pol;
};

typedef struct Students//学生结构体
{
	char name[NAME_MAX];
	char sex[NAME_MAX];
	long long num;
	struct grades stugra;
};



typedef struct Slist Slnode;//将链表节点结构重命名

typedef struct Slist//节点
{
	Datetype* Stu;

	Slnode* next;
};






