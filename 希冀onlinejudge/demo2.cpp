#include<stdio.h>
int main()
{
	int fac=1;
	int n=0;
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		fac=fac*i;
	}
	printf("%d",fac);
	return 0;		
}
//这是一个计算阶乘的代码块 
