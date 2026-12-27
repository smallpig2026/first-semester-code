#include<stdio.h>
//第一版我引用了string.h的头文件，strcat库函数和自定义的strcat函数名冲突 
int strlen(char s[])
{
	int i=0; 
	while(s[i]!='\0'){
		i++;
	}
	return i;
} 


void strcat(char s1[],char s2[])//传进去的其实是首地址，函数根本不知道s1的大小 
{
				int len1=strlen(s1);
		int len2=strlen(s2);
		for(int i=0;i<len2;i++){
			s1[i+len1]=s2[i]; // 【风险】未校验 len1+len2，结果达到 100 字节时本循环及第 20 行会写出 s1 边界
		}
		s1[len1+len2]='\0';
		return s1;//将第二个字符串拼接到第一个上面  // 【错误】void 函数不能返回 s1，此处应改为 return; 或直接省略返回语句
}
int main()
{
	char s1[100];
	int i=0;
	while(i<100&&scanf("%c",&s1[i])==1&&s1[i]!='\n'){
		i++;
	}//%c确实把换行符读走了，但是被'\0'覆盖掉了 
	s1[i]='\0'; // 【风险】输入满 100 字符后 i==100，本行及第 36 行会越界写终止符，输入上界应预留一个元素
	char s2[100];
	i=0;
	while(i<100&&scanf("%c",&s2[i])==1&&s2[i]!='\n'){
		i++;
	}
	s2[i]='\0';
	strcat(s1,s2);
	printf("%s\n",s1);
	return 0;
}
