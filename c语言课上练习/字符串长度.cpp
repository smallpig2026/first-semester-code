#include<stdio.h>
int mystrlen(char a[])
{
	int i=0;
	for(i=0;a[i]!='\0';i++);
	return i;
}
char *mystrcat(char s1[],char s2[])
{
	int i=0,j=0;
	while(s1[i]!='\0')
		i++;
	while((s1[i++]=s2[j++])!='\0'); 
	return s1;
}
int main()
{
	char a[100];
	int i=0,c;
	char s1[]="Hello "; // 【错误】s1只有7字节，追加World!至少需要13字节，后续连接会确定越界写，需预留足够容量
	char s2[]="World!";
	while(i<99&&(c=getchar())!=EOF&&c!='\n')
		a[i++]=c;
	a[i]='\0';
	printf("%d\n",mystrlen(a));
	printf("%s\n",mystrcat(s1,s2));
	return 0;
}
//记得自己写一遍自 己定义的库函数；
//局部变量和全局变量同名的话，局部变量会覆盖全局变量
//回去查查静态存储区，动态存储区，用户区，程序区，auto，static变量的概念 
