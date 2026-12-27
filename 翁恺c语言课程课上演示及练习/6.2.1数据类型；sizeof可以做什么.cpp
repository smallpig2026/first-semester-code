#include<stdio.h>
int main()
{
	int a;
	a=6;
	printf("sizeof(int)=%ld\n",sizeof(int)); // 【错误】sizeof 的结果是 size_t，Win64 上与 %ld 不匹配；本行及下一行都应使用 %zu。
	printf("sizeof(a+1.0)=%ld\n",sizeof(a+1.0));
	return 0;	
 } 
 /*通过sizeof可以去帮你了解各个数据类型在内存中占据多大空间。sizeof是静态运算符，它的结果在编译时刻就决定了
 不要在sizeof的括号里做运算，这些运算不会做的 。*/ 
