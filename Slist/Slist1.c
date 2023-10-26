#define _CRT_SECURE_NO_WARNINGS 1
#include"Slist.h"

Slnode* Slbuy(Datetype x)//申请新节点
{
	Slnode* Tem = (Slnode*)malloc(sizeof(Slnode));
	if (Tem == NULL)
	{
		perror("Tem fail!");
	}
	Tem->i = x;
	Tem->next = NULL;
	return Tem;
}


void SlbackSet(Slnode** pSl, Datetype x)//插入新节点（尾插）
{
	
	Slnode* Node = Slbuy(x);
	if (*pSl == NULL)
	{
		*pSl = Node;
		return;
	}
	Slnode* Nnode = *pSl;

	while (Nnode->next!=NULL)
	{
		Nnode = Nnode->next;
	}

	Nnode->next = Node;
	
}
void SlheadSet(Slnode** pSl, Datetype  x)
{
	Slnode* Node = Slbuy(x);
	if (*pSl == NULL)
	{
		*pSl = Node;
		return;
	}
	Node->next = *pSl;
	*pSl = Node;
}


void SlPrint(Slnode* pSl)
{
	assert(pSl);
	Slnode* pmda = pSl;
	while (pmda)
	{
		printf("%d->", pmda->i);
		pmda = pmda->next;
	}
	printf("NULL\n");
}

void SlPophead(Slnode** pSl)
{
	assert(pSl);
	assert(*pSl);
	Slnode* pcur = *pSl;
	*pSl = (*pSl)->next;
	free(pcur);
	pcur = NULL;
}


void SlPopback(Slnode** pSl)
{
	assert(pSl);
	assert(*pSl);
	Slnode* mda = NULL;
	Slnode* mpSl = *pSl;
	while (mpSl->next)
	{
		mda = mpSl;
		mpSl = mpSl->next;
	}
	mda->next = mpSl->next;
	free(mpSl);
	mpSl = NULL;
}

void muse()
{
	system("title 学生管理系统");


	printf("欢迎使用学生管理系统\n");

	printf("***************************************\n");
	printf("***************************************\n");
	printf("************1，增加学生信息************\n");
	printf("************2，查找学生信息************\n");
	printf("************3，删除学生信息************\n");
	printf("************4，修改学生信息************\n");
	printf("***************************************\n");
	printf("***************************************\n");

}