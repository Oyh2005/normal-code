#define _CRT_SECURE_NO_WARNINGS 1
#include "Queue.h"
void QueueInit(Queue* q)// 初始化队列 
{
	q->_front = NULL;
	q->_rear = NULL;
}

void QueuePush(Queue* q, QDataType data)// 队尾入队列 
{
	QNode* Node = (QNode*)malloc(sizeof(QNode));
	if (Node == NULL)
	{
		perror("malloc fail:");
		return;
	}
	if (q->_front == NULL && q->_rear == NULL)//目前队列无数据
	{
		
		Node->_data = data;
		Node->_next = NULL;
		q->_front = Node;
		q->_rear = Node;
	}
	
	Node->_data = data;
	Node->_next = NULL;
	q->_rear->_next = Node;
	q->_rear = q->_rear->_next;
}

void QueuePop(Queue* q)// 队头出队列 
{
	if (q == NULL || q->_front == NULL || q->_rear == NULL)
	{
		printf("当前队列无数据\n");
		return;
	}
	printf("%d ", q->_front->_data);
	QNode* Tem = q->_front;
	q->_front = q->_front->_next;
	free(Tem);
}

QDataType QueueFront(Queue* q)// 获取队列头部元素 
{
	if (q == NULL || q->_front == NULL || q->_rear == NULL)
	{
		return NULL;
	}
	return q->_front->_data;
}

QDataType QueueBack(Queue* q)// 获取队列队尾元素 
{
	if (q == NULL || q->_front == NULL || q->_rear == NULL)
	{
		return NULL;
	}
	return q->_rear->_data;
}

int QueueSize(Queue* q)// 获取队列中有效元素个数 
{
	QNode* pcur = q->_front;
	int num = 0;
	while (pcur)
	{
		num++;
		pcur = pcur->_next;
	}
	return num;
}

int QueueEmpty(Queue* q)// 检测队列是否为空，如果为空返回非零结果，如果非空返回0 
{
	return !(q->_front == NULL && q->_rear == NULL);
}


void QueueDestroy(Queue* q)// 销毁队列 
{
	QNode* pcur = q->_front;
	QNode* Tem = NULL;
	while (pcur)
	{
		Tem = pcur->_next;
		free(pcur);
		pcur = Tem;
	}
	q->_front = NULL;
	q->_rear = NULL;
	printf("销毁完毕\n");
}
