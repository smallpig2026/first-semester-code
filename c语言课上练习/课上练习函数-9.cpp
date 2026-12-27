#include<stdio.h>
int fac(int n){
	if(n==1||n==0){
		return 1;
	}
	return fac(n-1)*n; // 【风险】负数输入没有可达的递归基准情形，fac(-1)等会持续递归并导致栈溢出，调用前必须拒绝负数
}
int main()
{
	int n=0;
	scanf("%d",&n);
	printf("%d!=%d",n,fac(n));
	return 0;
}
