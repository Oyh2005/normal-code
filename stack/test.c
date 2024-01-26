#define _CRT_SECURE_NO_WARNINGS 1
#include"stack.h"
void test()
{
	ST test;
	init_stack(&test);
	push_stack(&test);
	push_stack(&test);
	Date Tem = Top_stack(test);
	printf("%d\n", Tem);
	pop_stack(&test);
	pop_stack(&test);
	push_stack(&test);
	push_stack(&test);
	pop_stack(&test);
	destroy_stack(&test);
	pop_all_stack(&test);
	//数组，顺序表，链表，栈，队列，二叉树，堆，多叉树，图，红黑树，哈希表
}

int main()
{

	test();

	return 0;

}