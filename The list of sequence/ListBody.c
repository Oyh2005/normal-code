#define _CRT_SECURE_NO_WARNINGS 1
#include"List.h"
#include"contact.h"
void  muse()
{
	printf("                                               \n");
	printf("                                               \n");
	printf("                    欢迎使用                   \n");
	printf("                  学生管理系统                 \n");
	printf("                1，查找人员信息                \n");
	printf("                2，删除人员信息                \n");
	printf("                3，添加人员信息                \n");
	printf("                4，展示所有人员信息            \n");
	printf("                5，修改人员信息                \n");
	printf("                0，退出使用                    \n");
	printf("                                               \n");
	printf("                                               \n");
}


void SetSeqList(Seq* ps)
{
	ps->Psum = NULL;
	ps->size = ps->capacity = 0;
}


void DsySeqList(Seq* ps)
{
	assert(ps->Psum);
	if (ps->Psum)
	{
		free(ps);
	}
	ps->Psum = NULL;
	ps->capacity = ps->size = 0;
}


int CekSeqList(Seq* ps)
{
	if (ps->capacity == ps->size)
	{
		return 1;
	}
	return 0;
}


void EtdSeqList(Seq* ps)
{
	if (CekSeqList(ps))
	{
		
		int Newcapacity = ps->capacity == 0 ? 4 : ps->capacity * 2;
		{
			Datetype* Tem = (Datetype*)realloc(ps->Psum, Newcapacity * sizeof(Datetype) * 2);
			if (Tem == NULL)
			{
				perror("Tem发生错误!\n");
				return 1;
			}
			ps->Psum = Tem;
			ps->capacity = Newcapacity;
		}
	}
	
}


void IseSeqDate(Seq* ps, Datetype X,size_t pos)//任意插
{
	EtdSeqList(ps);
	for (int i = ps->size; i > pos; i--)//
	{
		ps->Psum[i] = ps->Psum[i-1];
	}
	ps->Psum[pos] = X;
	ps->size++;
}


void DelSeqDate(Seq* ps,int pos)
{
	assert(ps);
	for (int i = pos; i < ps->size-1; i++)
	{
		ps->Psum[i] = ps->Psum[i + 1];
	}
	ps->size--;
}

void RevSeqDate(Seq* pcon,int pos)
{
	printf("请输入新人员信息\n");
	printf("人员姓名\n");
	scanf("%s", pcon->Psum[pos].Name);
	printf("人员编号\n");
	scanf("%s", pcon->Psum[pos].Num);
	printf("人员性别\n");
	scanf("%s", pcon->Psum[pos].Sex);
	printf("人员年龄\n");
	scanf("%d", &pcon->Psum[pos].Old);
	printf("人员家庭地址\n");
	scanf("%s", pcon->Psum[pos].Addr);
	printf("人员手机号码\n");
	scanf("%s", pcon->Psum[pos].Tel);
}