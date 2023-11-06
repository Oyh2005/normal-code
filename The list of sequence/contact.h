#pragma once
#define _CRT_SECURE_NO_WARNINGS 1
#include"contact.h"
#include "List.h"

//进行系统的初始化

void Setcontact(Seq* pcon);

//进行系统的销毁

void Dsycontact(Seq* pcon);

//检测系统空间是否足够

int Cekcontact(Seq* pcon);

//人员的扩容

void Etdcontact(Seq* pcon);

//人员的插入

void Isecontact(Seq* pcon,size_t pos);

//人员尾插

void Tailcontact(Seq* pcon);

//人员的删除

void Delcontact(Seq* pcon);

//人员的查找

int Findcontact(Seq* pcon, char str[]);

//所有人员的展示

void ShowAllcontact(Seq* pcon);

//展示特定人员

void Showcontact(Seq* pcon);

//修改特定人员

void RevSeqDate(Seq* pcon, int pos);






