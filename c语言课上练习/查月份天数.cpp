#include<stdio.h>
int main(){
	
	int a[13]={0,31,28,31,30,31,30,31,31,30,31,30,31};
	int n=0;
	scanf("%d",&n);
	printf("%d\n",a[n]); // 【风险】n未验证，n小于0或大于等于13时会越界访问a[n]，索引前必须确认月份范围
	return 0;
}
