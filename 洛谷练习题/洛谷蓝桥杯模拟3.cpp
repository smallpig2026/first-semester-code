#include<stdio.h>
int max(unsigned long long int a,unsigned long long int b){ // 【错误】返回类型int会截断unsigned long long结果，并使行16的%llu与实际int实参类型不匹配、行为未定义；返回类型应改为unsigned long long int。
	if(a==b){
		return (a+b-1);
	}
	if(a!=b)
		return a>b?a:b;	
}
int main()
{
	unsigned long long int a=0,b=0;
	int test=0;
	scanf("%d",&test);
	for(int i=0;i<test;i++){
		scanf("%llu %llu",&a,&b);
		printf("%llu\n",max(a,b));	
	}
	return 0;
}

