#include<stdio.h>
int main()
{
	int n=0;
	int x=10;
	scanf("%d",&n);
	while(n>0){
		printf("%d",n%10);
		n=n/10;
		x=x*10; // 【风险】x不参与结果却持续乘10，在32位int下输入九位及以上正数可能发生有符号溢出，应删除该无用计算
	}	
	return 0;
	
	
	
	
	
}
