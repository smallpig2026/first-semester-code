#include<stdio.h>
#include<ctype.h> 
int main()
{
	char a;
	int a; // 【错误】上一行已在同一作用域定义char a，本行重复定义同名变量，无法通过编译
	scanf("%c",&a);
	if(a>='a'&&a<='z'){
		printf("%c",a-32);
	}
	if(isdigit(a)){	
		printf("%d",(a-'0')*(a-'0'));
		
	}
	
	return 0;
	
	
	
}
