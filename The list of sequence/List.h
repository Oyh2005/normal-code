#pragma once
#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include <stdbool.h>
#define NameMax 10
#define SexMax 50
#define AddrMax 100
#define TelMax 20
#define NumMax 20

typedef struct Student Datetype;
typedef struct Seqlist Seq;


//定义学生结构体

typedef struct Student
{
	char Name[NameMax];//名字
	char Num[NumMax];//编号
	char Sex[SexMax];//性别
	int  Old;//年龄
	char Addr[AddrMax];//家庭住址
	char Tel[TelMax];//手机号码
};

//定义动态顺序表


typedef struct Seqlist
{
	Datetype* Psum;
	size_t size;
	size_t capacity;
};

//函数声明

//进行系统的初始化

void SetSeqList(Seq* ps);

//进行系统的销毁

void DsySeqList(Seq* ps);

//检测系统空间是否足够

int CekSeqList(Seq* ps);

//系统的扩容

void EtdSeqList(Seq* ps);

//系统的插入

void IseSeqDate(Seq* ps,Datetype X,size_t pos);
