#define _CRT_SECURE_NO_WARNINGS 1
#include "The name of the function.h"
#include "The body of list.h"
void my_Slprint(cSL*Head)
{
	if (Head->next == Head)
	{
		printf("当前无数据\n");
		return;
	}
	cSL* pcur = Head->next;
	while (pcur!=Head)
	{
		printf("%s %s\n", pcur->Stu->name, pcur->Stu->sex);
		pcur = pcur->next;
	}
	printf("打印完成\n");
}
cSL* Slheadinit()
{
	cSL* Tem = (cSL*)malloc(sizeof(cSL));
	if (Tem == NULL)
	{
		perror("copy fail:");
		return;
	}
	SLdate* Tem1 = (SLdate*)malloc(sizeof(SLdate));
	if (Tem1 == NULL)
	{
		perror("Tem1 fail:");;
		return;
	}
	Tem->Stu = Tem1;
	strcpy(Tem->Stu->name, "zhangsan");
	strcpy(Tem->Stu->sex, "法外狂徒");
	Tem->pre = Tem;
	Tem->next = Tem;
	return Tem;
}

void DroAllSL(cSL* Head)
{
	cSL* pcur = Head->next;
	cSL* Tem = NULL;
	while (pcur != Head)
	{
		Tem = pcur->next;
		free(pcur);
		pcur = Tem;
	}
	Head->next = Head;
	Head->pre = Head;
	printf("清除完毕\n");
}

cSL* Slcreat()
{
	cSL* copy = (cSL*)malloc(sizeof(cSL));
	if (copy == NULL)
	{
		perror("copy fail:");
		return;
	}
	copy->Stu = SlinStu();
	return copy;
}

SLdate* SlinStu()
{
	SLdate* Stu=(SLdate*)malloc(sizeof(SLdate));
	if (Stu == NULL)
	{
		perror("Stu fail:");
		return;
	}
	printf("请输入姓名\n");
	scanf("%s", Stu->name);
	printf("请输入性别\n");
	scanf("%s", Stu->sex);
	return Stu;
}
void SlheadPush(cSL* Head)
{
	cSL* copy = Slcreat();//创建新节点
	if (Head == Head->next)//只有头
	{
		copy->next = Head;//将新结点的next指向头节点的原下一个
		copy->pre = Head;//新节点的前节点必定是头节点
		Head->next = copy;//头节点的下一个必定是新节点
		Head->pre = copy;
	}
	else//至少有一段身
	{
		copy->next = Head->next;//将新结点的next指向头节点的原下一个
		copy->pre = Head;//新节点的前节点必定是头节点
		Head->next->pre = copy;//将头的下一个的前节点指向新节点
		Head->next = copy;//头节点的下一个必定是新节点
	}
}

void SltailPush(cSL* Head)
{
	cSL* copy = Slcreat();//创建新节点
	if (Head == Head->next)//只有头
	{
		copy->next = Head;//将新结点的next指向头节点的原下一个
		copy->pre = Head;//新节点的前节点必定是头节点
		Head->next = copy;//头节点的下一个必定是新节点
		Head->pre = copy;
	}
	else//至少有一段身
	{
		Head->pre->next = copy;//将尾节点的next指向新节点
		copy->next = Head;//新节点的下一个就是头
		copy->pre = Head->pre;//新节点的前一个是原尾
		Head->pre = copy;//将头的尾指向新尾
	}
}

void SlHeaddes(cSL* Head)
{
	if (Head == Head->next)//只有头
	{
		printf("当前无数据，无法删除\n");
		return;
	}
	else if(Head->next->next==Head)//只有一段身
	{
		free(Head->next);
		Head->next = Head;
		Head->pre = Head;
		printf("删除成功！\n");
	}
	else
	{
		cSL* Tem = Head->next;
		Head->next->next->pre = Head;
		Head->next = Head->next->next;
		free(Tem);
		printf("删除成功！\n");
	}
}

void Sltaildes(cSL* Head)
{
	if (Head == Head->next)//只有头
	{
		printf("当前无数据，无法删除\n");
		return;
	}
	else if (Head==Head->next->next)//只有一个
	{
		cSL* Tem = Head->next;
		Head->next = Head;
		Head->pre = Head;
		free(Tem);
	}
	else//有两个及两个以上
	{
		cSL* Tem = Head->pre;//保存尾节点
		Head->pre->pre->next = Head;//将头的新尾巴的next指向头
		Head->pre = Head->pre->pre;//将头的尾巴换成新尾巴
		free(Tem);//释放空间
	}
	printf("删除成功\n");
}

int SlAllfind(cSL* ps)//全链表查找
{
	if (ps->next == ps)
	{
		printf("无数据\n");
		return;
	}
	printf("请输入要查找的人的名字\n");
	char name[20];
	scanf("%s", name);
	cSL* pcur = ps->next;
	while (pcur != ps)
	{
		if (!(strcmp(name, pcur->Stu->name)))
		{
			printf("找到了\n");
			return 1;
		}
		pcur = pcur->next;
	}
	printf("没找到\n");
	return 0;
}

int Slpartfind(cSL* ps,char name[])
{
	if (!strcmp(name, ps->Stu->name))
	{
		return 1;
	}
	return 0;
}


void Slref(cSL* ps)
{
	printf("请输入要修改的人名\n");
	char name[20];
	scanf("%s", name);
	cSL* pcur = ps->next;
	while (pcur != ps)//遍历节点
	{
		if (Slpartfind(pcur,name))
		{
			printf("请输入新名字\n");
			scanf("%s", pcur->Stu->name);
			printf("请输入性别\n");
			scanf("%s", pcur->Stu->sex);
			printf("修改完成\n");
			return;
		}
		pcur = pcur->next;
	}
	printf("未找到该人员\n");
}

void SlposPush(cSL* Head)
{
	printf("想要插入在谁之前?\n");
	char name[NAME_MAX];
	scanf("%s", name);
	cSL* pcur = Head->next;
	while (pcur != Head)
	{
		if (Slpartfind(pcur, name))
		{
			cSL* copy = Slcreat();//创建新节点
			copy->next = pcur;
			copy->pre = pcur->pre;
			pcur->pre->next = copy;
			pcur->pre = copy;
			printf("插入成功\n");
			return;
		}
		pcur = pcur->next;
	}
	printf("没找到，无法插入\n");
}

void SlposPop(cSL* Head)
{
	if (Head->next == Head)
	{
		printf("无数据，无法删除\n");
		return;
	}
	printf("请输入要删除的人的名字\n");
	char name[NAME_MAX];
	scanf("%s", name);
	cSL* pcur = Head->next;
	while (pcur != Head)
	{
		if (Slpartfind(pcur, name))
		{
			pcur->next->pre = pcur->pre;
			pcur->pre->next = pcur->next;
			free(pcur);
			pcur = NULL;
			printf("删除成功！\n");
			return;
		}
		pcur = pcur->next;
	}
	printf("未找到该人，无法删除\n");
}
