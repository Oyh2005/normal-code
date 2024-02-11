#define _CRT_SECURE_NO_WARNINGS 1
#include "head.h"
HOME* test1()
{
	HOME* p = (HOME*)malloc(sizeof(HOME));
	printf("名字：");
	scanf("%s", p->name);
	printf("年份：");
	scanf("%d", &(p->time.year));
	printf("月份：");
	scanf("%d", &(p->time.month));
	printf("日期：");
	scanf("%d", &(p->time.day));
	printf("余额：");
	scanf("%f", &p->meney);
	printf("支入：");
	scanf("%f", &p->in);
	printf("支出：");
	scanf("%f", &p->out);
	FILE* fp = fopen("homeword", "w");
	if (fp == NULL)
	{
		printf("失败");
		return;
	}
	fwrite(p, sizeof(p), 1, fp);
	fclose(fp);
	return p;
}