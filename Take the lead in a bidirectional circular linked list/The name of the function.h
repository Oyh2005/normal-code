#pragma once
#include "The body of list.h"
#define NAME_MAX 20
void my_Slprint(cSL* Head);//打印链表
cSL* Slheadinit();//链表初始化
void DroAllSL(cSL* Head);//销毁整条链表（不删头）
void SlheadPush(cSL*Head);//头插
void SltailPush(cSL*Head);//尾插
void SlHeaddes(cSL* Head);//头删
void Sltaildes(cSL* Head);//尾删
int SlAllfind(cSL* Head);//查找
int Slpartfind(cSL* Head);//小插件查找
void Slref(cSL* Head);//改数据
void SlposPush(cSL* Head);//在目标前插入数据
void SlposPop(cSL* Head);//删除指定人
SLdate* SlinStu();//初始化学生数据
