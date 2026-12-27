#include<stdio.h>
int main()
{
	char str[100];
	fgets(str,100,stdin); // 【风险】首次读取即 EOF 或出错时 fgets 返回 NULL，str 仍未初始化，下一行 printf 会读取它；应先检查返回值
	printf("%s\n",str); 
	return 0;
}
