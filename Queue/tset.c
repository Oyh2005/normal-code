#include "Queue.h"

void test()
{
	Queue test;
	QueueInit(&test);
	int front = QueueEmpty(&test);
	printf("%d ", front);
	QueuePush(&test, 1);
	QueuePush(&test, 2);
	QueuePush(&test, 3);
	QueuePop(&test);
	QueueDestroy(&test);
	QueuePop(&test);
	
}
int main()
{
	test();

}