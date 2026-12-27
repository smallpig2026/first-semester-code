#include<stdio.h>
int main()
{
	char s[100];
	int c,n=0;
	while((c=getchar())!=EOF&&c!='\n'&&n<99){
		s[n++]=(char)c;
	}
	s[n]='\0';
	for(int i=0;i<n;i++){
		printf("%c",s[i]);
	}
	return 0;
}
/*先将getchar得到的字符的值赋给变量c。 
需注意，变量c必须为整型，若是字符型，
可能会被当做无符号整数处理，永远不能
等于-1，然后再将其与EOF的值进行对比，
若不等于，短路求值，右边不执行，退出
循环 */ // 【补完】补上块注释结束符。 
