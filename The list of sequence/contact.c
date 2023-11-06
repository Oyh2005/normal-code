#pragma once
#define _CRT_SECURE_NO_WARNINGS 1
#include"contact.h"
#include "List.h"

//函数声明

//进行系统的初始化

void Setcontact(Seq* pcon)
{
	SetSeqList(pcon);
}

//进行系统的销毁

void Dsycontact(Seq* pcon)
{
	SetSeqList(pcon);
}

//检测系统空间是否足够

int Cekcontact(Seq* pcon)
{
	CekSeqList(pcon);
}

//系统的扩容

void Etdcontact(Seq* pcon)
{
	EtdSeqList(pcon);
}

//人员的任意插入

void Isecontact(Seq* pcon, size_t pos)//完成
{
	Etdcontact(pcon);
	Datetype info;
	printf("人员姓名\n");
	scanf("%s",info.Name);
	printf("人员编号\n");
	scanf("%s", info.Num);
	printf("人员性别\n");
	scanf("%s", info.Sex);
	printf("人员年龄\n");
	scanf("%d", &info.Old);
	printf("人员家庭地址\n");
	scanf("%s", info.Addr);
	printf("人员手机号码\n");
	scanf("%s", info.Tel);
	IseSeqDate(pcon, info, pos);
	printf("添加成功！");
}

///系统存储人员的插入

void Tailcontact(Seq* pcon)//完成
{
	printf("请输入需要添加的人员数量>>");
	int flag = 0;
	scanf("%d", &flag);
	while (flag)
	{
		Etdcontact(pcon);
		Datetype info;
		printf("人员姓名\n");
		scanf("%s", info.Name);
		printf("人员编号\n");
		scanf("%s", info.Num);
		printf("人员性别\n");
		scanf("%s", info.Sex);
		printf("人员年龄\n");
		scanf("%d", &info.Old);
		printf("人员家庭地址\n");
		scanf("%s", info.Addr);
		printf("人员手机号码\n");
		scanf("%s", info.Tel);
		IseSeqDate(pcon, info, pcon->size);
		printf("添加成功！\n");
		flag--;
		if (flag == 0)
		{
			printf("\n");
			printf("添加完成");
			printf("\n");
			break;
		}
		printf("请继续添加！\n");
	}
}


//系统存储人员的查找

int Findcontact(Seq* pcon, char str[])//完成
{
	for (int i = 0; i < pcon->size; i++)
	{
		if (strcmp(pcon->Psum[i].Name, str) == 0)
		{
			return i;
		}
	}

	return -1;
}

//系统存储人员的删除

void Delcontact(Seq* pcon)//完成
{
	printf("请输入要删除的人员的姓名\n");
	char name[NameMax];
	scanf("%s", name);
	int Fresult = Findcontact(pcon, name);
	if (Fresult < 0)
	{
		printf("未找到该人员信息\n");
		return;
	}
	DelSeqDate(pcon, Fresult);
	printf("删除成功！\n");
	printf("\n");
}

//所有系统存储人员的展示
void ShowAllcontact(Seq* pcon)//完成
{
	printf("姓名：");
	printf("编号：");
	printf("性别：");
	printf("年龄：");
	printf("家庭住址：");
	printf("手机号码：\n");
	for (int i = 0; i < pcon->size; i++)
	{
		printf("%s  ", pcon->Psum[i].Name);
		printf("%s ", pcon->Psum[i].Num);
		printf("%s ", pcon->Psum[i].Sex);
		printf("%d ", pcon->Psum[i].Old);
		printf("%s ", pcon->Psum[i].Addr);
		printf("%s ", pcon->Psum[i].Tel);
		printf("\n");
	}
	printf("\n");
	printf("此为目前系统存储的所有人员信息\n");
	printf("\n");
	
}

//展示特定系统存储人员

void Showcontact(Seq* pcon)
{
	printf("请输入要查找的人员的姓名：\n");
	char name[NameMax];
	scanf("%s", name);
	int Fresult = Findcontact(pcon, name);
	if (Fresult < 0)
	{
		printf("未找到该人员！\n");
		return;
	}
	printf("%s ", pcon->Psum[Fresult].Name);
	printf("%s ", pcon->Psum[Fresult].Num);
	printf("%s ", pcon->Psum[Fresult].Sex);
	printf("%d ", pcon->Psum[Fresult].Old);
	printf("%s ", pcon->Psum[Fresult].Addr);
	printf("%s ", pcon->Psum[Fresult].Tel);
	printf("此为%s的个人信息\n", pcon->Psum[Fresult].Name);
}

//系统存储人员的修改

void Revcontact(Seq* pcon)
{
	printf("请输入要修改的人员的名字\n");
	char name[NameMax];
	scanf("%s", name);
	int Fresult = Findcontact(pcon, name);
	printf("%d", Fresult);
	if (Fresult < 0)
	{
		printf("没找到\n");
		return;
	}
	RevSeqDate(pcon, Fresult);
	printf("修改成功！\n");
	printf("\n");
}
