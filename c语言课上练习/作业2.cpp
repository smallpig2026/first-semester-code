#include<stdio.h>
int main()
{
	char a;
	scanf("%c",&a);
	printf("The code for %c is %d.",a,'a'); // 【错误】显示字符使用输入a，输出编码却固定取字符常量a，输入其他字符时结果恒为97
return 0;
	
	
	
	
}
