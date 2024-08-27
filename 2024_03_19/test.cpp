#include<iostream>
//第一题
bool judge(int n)//判断质数
{
	for (int i = 2; i < n; i++)
	{
		if (n % i == 0)
		{
			return false;
		}
	}
	return true;
}

void solve1()
{
	printf("请输入一个不多于三位的正整数\n");
	int n = 0;
	//第一小问
	scanf("%d", &n);
	int T = n;
	int num = 1;
	while (true)
	{
		if (T / 10 == 0)
		{
			break;
		}
		T /= 10;
		num++;
	}
	printf("n是%d位数\n", num);
	int num1 = 1;
	for (int i = 2; i <= n; i++)
	{
		if (judge(i))
		{
			printf("从0到该正整数的所有质数其%d为 %d\n", num, i);
			num++;
		}
	}
}



//第二题

void swap(int* n1, int* n2)//交换数据
{
	int a = 0;
	a = *n1;
	*n1 = *n2;
	*n2 = a;
}

void solve2()
{
	int score[10] = { 80,91,59,88,89,55,70,95,77,64 };
	//冒泡排序思想
	//可以自己百度
	//第二小题
	//排序算法
	for (int i = 0; i < 10 - 1; i++)
	{
		for (int j = 0; j < 10 - i - 1; j++)
		{
			if (score[j] < score[j + 1])
			{
				swap(&score[j], &score[j + 1]);
			}
		}
	}
	for (int i = 0; i < 10; i++)
	{
		printf("%d ", score[i]);
	}

}


//第三题

float solve3(int data[], int n, float* max, float* min)
{
	*max = data[0];
	*min = data[0];
	float ave = 0;
	for (int i = 0; i < n; i++)
	{
		ave += data[i];
		if (data[i] < *min)
		{
			*min = data[i];
		}
		if (data[i] > *max)
		{
			*max = data[i];
		}
	}
	return ave / n;
}

//第四题

void solve4()
{
	//第一小题
	char string[] = "I am Chinese.I love China";
	char* ch = string;
	while (*ch != '\0')
	{
		printf("%c", *ch);
		ch++;
	}
	printf("\n");
	//第二小题
	ch = string;
	while (*ch != '\0')
	{
		if (*ch % 2 == 0)
		{
			*ch += 1;
		}
		else
		{
			*ch -= 1;
		}
		ch++;
	}
}


//第五题 solve5()

#define LEN sizeof(struct Student)

struct Student
{
	int num;
	int score[2];
	struct Student* next;
};




struct Student* creat(int n)
{
	if (n == 0)
	{
		return NULL;
	}
	printf("请输入该同学学号\n");
	struct Student* Tem = (struct Student*)malloc(LEN);
	scanf("%d", &Tem->num);
	for (int i = 0; i < 2; i++)
	{
		printf("请输入学号为%d的同学的第%d门成绩\n", Tem->num, i + 1);
		scanf("%d", &Tem->score[i]);
	}
	Tem->next = NULL;
	struct Student* pcur = (struct Student*)malloc(LEN);
	while (n - 1 != 0)
	{
		printf("请输入该同学学号\n");
		scanf("%d", &pcur->num);
		for (int i = 0; i < 2; i++)
		{
			printf("请输入学号为%d的同学的第%d门成绩\n", pcur->num, i + 1);
			scanf("%d", &pcur->score[i]);
		}
		pcur->next = Tem;
		Tem = pcur;
		pcur = (struct Student*)malloc(LEN);
		n--;
	}
	free(pcur);
	return Tem;

}

void print_Max(struct Student* head)
{
	int score_sum_max = head->score[0] + head->score[1];
	struct Student* pcur = head->next;
	struct Student* pos = head;
	int sum_tem = 0;
	while(pcur != NULL)
	{
		sum_tem = pcur->score[0] + pcur->score[1];
		if (sum_tem > score_sum_max)
		{
			score_sum_max = sum_tem;
			pos = pcur;
		}
		pcur = pcur->next;
	}
	printf("总成绩最高的同学学号为%d\n", pos->num);
	printf("总成绩最高的同学第一门科目成绩为%d\n", pos->score[0]);
	printf("总成绩最高的同学第二门科目成绩为%d\n", pos->score[1]);

}



