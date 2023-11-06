#pragma once
#define _CRT_SECURE_NO_WARNINGS 1
#include"Slistinr.h"
#include"Slist.h"
//菜单
void muse();

//选择--------------------------------------------方式//

void SljudgePush(Slnode** pSl);//选择插入方式，头插还是尾插

void SljudgePop(Slnode** pSl);//选择删除方式，头插还是尾插还是任意删



//API---------------------------------------------插口//

void SlheadPush(Slnode** pSl);//插入新学生信息（头插）

void SlbackPush(Slnode** pSl);//插入新学生信息（尾插）

void SlPophead(Slnode** pSl);//删除学生信息（头删）

void SlPopback(Slnode** pSl);//删除学生信息（尾删）

void SlarbPush( Slnode** pSl, char name[]);//任意插//插在想要插入的学生之前

void SlarbPop(Slnode** pSl, char name[]);//任意删//删掉该学生信息

void SlrevStu(Slnode** pSl);//修改学生

void SlAllPrint(Slnode* pSl);//打印链表中所有内容

void SlFindpriStu(Slnode* Sl);//找到并输出学生信息

struct Slnode* revSl(Slnode** head);//反转链表

//内部-----------------------------------------支持//

Slnode* Slbuy();//申请新节点

Datetype* SetStuifm();//创建新学生信息

int SlFindStu(char name[], Slnode* Sl);//寻找学生

void SlSigPrint(Slnode* pSl);//打印该学生信息

void SlheadarbPush(Slnode** pSl, char name[]);//任意头插



