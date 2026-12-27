#include<stdio.h>
int main()
{
	int i=0;
	const char *s="Hello world";
	//字符指针变量指向的字符串常量中的内容是不可以被改变的
	const char *s2="Hello world";
	char s3[]="Hello world";
	printf("i=%p\n",&i); 
	printf("s=%p\n",s);
	printf("s2=%p\n",s2);
	printf("s3=%p\n",s3);
	s3[0]='B';
	printf("Here!s3[0]=%c\n",s3[0]);//s3在本地变量这里
	//数组：这个字符串在这里，作为本地变量空间自动被回收
	//指针：这个字符串不知道在哪里 
	//如果构造一个字符串，用数组
	//如果处理一个字符串，用指针 
	return 0; 
}
