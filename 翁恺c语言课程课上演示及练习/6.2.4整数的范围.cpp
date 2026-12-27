#include<stdio.h>
int main()
{
	char c=255; // 【演示风险】本例展示 char 范围；255 转为可能有符号的 char 依赖实现，结果不一定是 -1。
	int i=255;
	printf("c=%d,i=%d\n",c,i);
	return 0;  
	
	
	
	
}
