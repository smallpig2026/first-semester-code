#include<stdio.h> 
#include<string.h>
void strcat(char s1[],char s2[])
{
	int ch;
	int i=0;;
	for(i;i<strlen(s2);i++){
		s1[strlen(s1)+i]=s2[i]; // 【错误】首次复制已覆盖s1的终止符，循环中再次strlen会读取未初始化或越界内容，且结束后未补终止符
	}
}
int main()
{
	char s1[100];
	char s2[100];
	scanf("%s",s1); // 【风险】两次字符串输入均未限宽，连接前也未验证总长度，过长输入或连接结果可能超出数组容量
	scanf("%s",s2);
	strcat(s1,s2);
	printf("%s\n",s1);
	return 0;
}
