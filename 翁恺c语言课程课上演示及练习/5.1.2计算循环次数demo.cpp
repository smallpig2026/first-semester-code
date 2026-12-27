#include<stdio.h> 
int main()
{
	int i;
	for(;i<=5;){ // 【错误】i 未初始化且循环体没有更新 i；读取初值即无定义，若进入循环还会无限重复，需按预期补初始化和 i++。
		printf("i=%d",i);//任何for循环都可以改写成while循环， 只需将初始化提前，条件判断在表达式中不变，更新表达式放在大括号中。 
	}
	printf("\n最后的i=%d\n",i);
	return 0;
}
