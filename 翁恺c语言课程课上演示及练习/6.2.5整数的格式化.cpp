#include<stdio.h>
int main()
{
	char c=-1;
	int i=-1;
	printf("c=%u,i=%u\n",c,i); // 【演示风险】本例展示负数按无符号格式观察的转换；%u 与 int 实参严格不匹配，若保留演示可显式转为 unsigned int。
	return 0;
	
	
	
}
