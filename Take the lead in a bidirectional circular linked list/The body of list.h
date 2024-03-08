#pragma once
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#define NAME_MAX 100
#define SEX_MAX 50

struct Student
{
	//存储学生姓名性别
	char name[NAME_MAX];
	char sex[SEX_MAX];
};

typedef struct cirSL
{
	struct Student* Stu;
	struct cirSL* pre;
	struct cirSL* next;
}cSL;//链表的结点

typedef struct Student SLdate;//存储的数据类别
