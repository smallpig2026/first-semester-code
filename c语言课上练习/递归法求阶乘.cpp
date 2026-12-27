#include<stdio.h> 
int fac(int n)
{
	if(n==1||n==0){
		return 1;
	}
	return n*fac(n-1);
}
int main()
{
	int n;
	scanf("%d",&n);
	if(n<0){
		printf("%d是负数\n",n);
		return 0;
	} 
	printf("%d",fac(n));
	return 0;
}
//无返回类型的函数，常用于屏幕输出 
