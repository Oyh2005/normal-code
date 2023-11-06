#define _CRT_SECURE_NO_WARNINGS 1
#include"Slist.h"
#include"Slistinr.h"
char name[NAME_MAX];
void muse()
{
	system("title 学生管理系统");


	printf("欢迎使用学生管理系统\n");

	printf("*******************************************\n");
	printf("*******************************************\n");
	printf("**************1，增加学生信息**************\n");
	printf("**************2，删除学生信息**************\n");
	printf("**************3，查找学生信息**************\n");
	printf("**************4，修改学生信息**************\n");
	printf("**************5，显示全部学生信息**********\n");
	printf("**************6，逆序学生信息**************\n");
	printf("**************7，将学生信息按成绩从大小排序\n");
	printf("**************0，退出程序******************\n");
	printf("*******************************************\n");
	printf("*******************************************\n");

}

//选择---------------------------------方式//


void SljudgePush(Slnode** pSl)
{
	int judge = 0;
	int num = 0;
	int flag = 3;
end:
	printf("请选择头插,尾插还是任意插\n");
	printf("0,退出\n1,头插\n2,尾插\n3,任意插\n");
	scanf("%d", &judge);
	switch (judge)
	{
	case 0:
	{
		printf("退出成功\n");
		return;
	}
	case 1:
	{
		printf("需要头插几次？->\n");
		scanf("%d", &num);
		while (num)
		{
			SlheadPush(pSl);
			num--;
			printf("请继续输入\n");
		}
		break;
	}
	case 2:
	{
		printf("需要尾插几次?->\n");
		scanf("%d", &num);
		while (num)
		{
			SlbackPush(pSl);
			num--;
			printf("请继续输入\n");
		}
		break;
	}
	case 3:
	{
		printf("任意插\n");
		printf("请输入要插入在哪一个学生之前\n");
		char name[NAME_MAX];
		scanf("%s", name);
		SlarbPush(name, pSl);
		break;
	}
	default:
	{
		if (flag==3)
		{
			printf("不要皮了！！！（*_*）\n");
			flag--;
		}
		else if (flag == 2)
		{
			printf("你还皮！敲你脑壳\n");
			flag--;
		}
		else if (flag == 1)
		{
			printf("哎！你还真上瘾了是吧！\n");
			flag--;
		}
		else
		{
			printf("算了，你爱咋地咋地(摆烂)\n");;
			return;
		}
		goto end;
	}

	}

}

void SljudgePop(Slnode** pSl)
{
	int judge = 0;
	int num = 0;
	int flag = 3;
end:
	printf("请选择头删还，尾插还是任意删\n");
	printf("0,退出\n1,头插\n2,尾插\n3,任意删\n");
	scanf("%d", &judge);
	switch (judge)
	{
	case 0:
	{
		printf("退出成功\n");
		return;
	}
	case 1:
	{
		printf("需要头删几次？->\n");
		scanf("%d", &num);
		while (num)
		{
			SlPophead(pSl);
			num--;
		}
		break;
	}
	case 2:
	{
		printf("需要尾删几次？->\n");
		scanf("%d", &num);
		while (num)
		{
			SlPopback(pSl);
			num--;
		}
		break;
	}
	case 3:
	{
		printf("任意删\n");
		printf("请输入要删除的学生的名字\n");
		char name[NAME_MAX];
		scanf("%s", name);
		SlarbPop(name, pSl);
		break;
	}
	default:
	{
		if (flag == 3)
		{
			printf("不要皮了！！！（*_*）\n");
			flag--;
		}
		else if (flag == 2)
		{
			printf("你还皮！敲你脑壳\n");
			flag--;
		}
		else if (flag == 1)
		{
			printf("哎！你还真上瘾了是吧！\n");
			flag--;
		}
		else
		{
			printf("算了，你爱咋地咋地(摆烂)\n");;
			return;
		}
		goto end;
	}

	}
}

void SlheadarbPush(Slnode **pSl,char name[])//任意头插
{
	
	Slnode* Node = Slbuy();
	if (!strcmp((*pSl)->Stu->name, name))//第一个就是的话
	{
		Node->next = *pSl;
		*pSl = Node;
		return;
	}
	Slnode* Tem = *pSl;
	Slnode* Tem1 = NULL;
	while (strcmp(Tem->Stu->name, name))//两个或者两个以上，且不为第一个，此时Tem就是目标
	{
		Tem1 = Tem;
		Tem = Tem->next;
	}
	Node->next = Tem;
	Tem1->next = Node;
	printf("插入成功\n");
}


void SlheadPush(Slnode** pSl)//普通头插
{
	Slnode* Node = Slbuy();
	if (*pSl == NULL)
	{
		*pSl = Node;
		return;
	}
	Node->next = *pSl;
	*pSl = Node;
	printf("插入成功\n");
}


void SlbackPush(Slnode** pSl)
{
	
	Slnode* Node = Slbuy();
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
	printf("插入成功\n");
	
}


void SlPophead(Slnode** pSl)
{
	assert(pSl);
	assert(*pSl);
	Slnode* pcur = *pSl;
	*pSl = (*pSl)->next;
	free(pcur);
	pcur = NULL;
	printf("删除成功！\n");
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
	printf("删除成功！\n");
}


void SlarbPush(Slnode** pSl,char name[])
{
	if (*pSl == NULL || pSl == NULL)
	{
		SlheadPush(pSl);
		printf("插入成功！\n");
		return;
	}

	if (SlFindStu(name, *pSl))
	{	
		SlheadarbPush(pSl,name);
		printf("插入成功！\n");
		return;
	}
	printf("该学生不存在，无法插入！\n");

}


void SlarbPop(Slnode** pSl, char name[])
{
	if (*pSl == NULL || pSl == NULL)
	{
		printf("无法删除，无数据\n");
		return;
	}
	if (SlFindStu(name, *pSl))
	{
		Slnode* Tem = *pSl;
		Slnode* Tem1 = NULL;
		if ((*pSl)->next == NULL||!strcmp(Tem->Stu->name, name))//只有一个节点且找到,或者第一个节点
		{
			Tem1 = Tem->next;
			free(Tem);
			*pSl = Tem1;
			printf("删除成功！\n");
			return;
		}
		while (strcmp(Tem->Stu->name, name))//有两个或者两个以上节点，且第一个不是，此时Tem就是目标
		{
			Tem1 = Tem;
			Tem = Tem->next;
		}
		Tem1->next= Tem->next;
		free(Tem);
		Tem = NULL;
		printf("删除成功！\n");
		return;
	}
	printf("该学生不存在，无法删除！\n");
}


void SlrevStu(Slnode** pSl)
{
	if (pSl == NULL|| (*pSl == NULL))
	{
		printf("当前无数据，，无法修改\n");
		return;
	}
	printf("请输入要修改的学生姓名\n");
	scanf("%s", name);
	SlarbPush(pSl,name);
	SlarbPop(pSl,name);
	printf("修改成功\n");
}


void SlAllPrint(Slnode* pSl)
{
	if (pSl == NULL)
	{
		printf("无学生数据！\n");
		return;
	}
	Slnode* pmda = pSl;
	while (pmda)
	{
		printf("名字：%s\n", pmda->Stu->name);
		printf("性别：%s\n", pmda->Stu->sex);
		printf("学号：%d\n", pmda->Stu->num);
		printf("语文成绩：%d->\n", pmda->Stu->stugra.china);
		printf("数学成绩：%d->\n", pmda->Stu->stugra.math);
		printf("英语成绩：%d->\n", pmda->Stu->stugra.eng);
		printf("物理成绩：%d->\n", pmda->Stu->stugra.phy);
		printf("化学成绩：%d->\n", pmda->Stu->stugra.che);
		printf("生物成绩：%d->\n", pmda->Stu->stugra.bio);
		printf("历史成绩：%d->\n", pmda->Stu->stugra.his);
		printf("政治成绩：%d->\n", pmda->Stu->stugra.pol);
		printf("地理成绩：%d->\n", pmda->Stu->stugra.geo);
		pmda = pmda->next;
	}
	printf("NULL\n");
}


void SlFindpriStu(Slnode* Sl)
{
	printf("请输入要查找的学生姓名\n");
	scanf("%s", name);
	Slnode* Tem = Sl;
	while (Tem)
	{
		if (!strcmp(name, &Sl->Stu->name))
		{
			printf("已找到该学生信息\n");
			SlSigPrint(Sl);
			return;
		}
		Tem = Tem->next;
	}
	printf("未找到该学生信息！\n");
}


struct Slnode* revSl(Slnode** head)//反转链表
{
	struct Slnode* curr;//保存头节点
	struct Slnode* prev = NULL;//保存尾节点

	while (*head)
	{
		curr = (*head)->next;  // 将当前节点的下一个节点保存为 curr
		(*head)->next = prev;  // 将当前节点的指针指向前一个节点，实现反转

		prev = *head;  // 更新前一个节点指针为当前节点
		*head = curr;  // 更新当前节点指针为下一个节点，继续遍历链表
	}

	return prev;  // 返回新的头节点，即原链表的尾节点

}


//内部-----------------------------------------支持//

Slnode* Slbuy()
{
	Slnode* Tem = (Slnode*)malloc(sizeof(Slnode));
	if (Tem == NULL)
	{
		perror("Tem fail!");
	}
	Tem->Stu = SetStuifm();
	Tem->next = NULL;
	return Tem;
}


Datetype* SetStuifm()
{
	Datetype* Stu = (Datetype*)malloc(sizeof(Datetype));
	printf("请输入学生姓名\n");
	scanf("%s", Stu->name);
	printf("请输入学生性别\n");
	scanf("%s", Stu->sex);
	printf("请输入学生学号\n");
	scanf("%d", &Stu->num);
	printf("请输入学生各科成绩\n");
	printf("语文\n");
	scanf("%d", &Stu->stugra.china);
	printf("\n");
	printf("数学\n");
	scanf("%d", &Stu->stugra.math);
	printf("\n");
	printf("英语\n");
	scanf("%d", &Stu->stugra.eng);
	printf("\n");
	printf("物理\n");
	scanf("%d", &Stu->stugra.phy);
	printf("\n");
	printf("化学\n");
	scanf("%d", &Stu->stugra.che);
	printf("\n");
	printf("生物\n");
	scanf("%d", &Stu->stugra.bio);
	printf("\n");
	printf("历史\n");
	scanf("%d", &Stu->stugra.his);
	printf("\n");
	printf("政治\n");
	scanf("%d", &Stu->stugra.pol);
	printf("\n");
	printf("地理\n");
	scanf("%d", &Stu->stugra.geo);

	printf("\n");
	printf("录入完毕!\n");
	printf("\n");
	return Stu;
}


int SlFindStu(char name[], Slnode* Sl)
{
	assert(Sl);
	Slnode* Tem = Sl;
	while (Tem)
	{
		if (!strcmp(name, Tem->Stu->name))
		{
			return 1;
		}
		Tem = Tem->next;
	}
	return 0;
}


void SlSigPrint(Slnode* pSl)
{
	assert(pSl);
	Slnode* pmda = pSl;
	printf("名字：%s\n", pmda->Stu->name);
	printf("性别：%s\n", pmda->Stu->sex);
	printf("学号：%d\n", pmda->Stu->num);
	printf("语文成绩：%d->\n", pmda->Stu->stugra.china);
	printf("数学成绩：%d->\n", pmda->Stu->stugra.math);
	printf("英语成绩：%d->\n", pmda->Stu->stugra.eng);
	printf("物理成绩：%d->\n", pmda->Stu->stugra.phy);
	printf("化学成绩：%d->\n", pmda->Stu->stugra.che);
	printf("生物成绩：%d->\n", pmda->Stu->stugra.bio);
	printf("历史成绩：%d->\n", pmda->Stu->stugra.his);
	printf("政治成绩：%d->\n", pmda->Stu->stugra.pol);
	printf("地理成绩：%d->\n", pmda->Stu->stugra.geo);
}
