#include<stdio.h>
int main()
{
	int a;
	int count=0;
	printf("您输入的整数是:");
	scanf("%d",&a);
	if(a==1||a==0){
		printf("整数的位数是:%d",1);
		return 0;
	} 
	while(a>0){ // 【风险】负整数不会进入循环，最终输出位数0；若支持负数，应在保留0特判的同时按a不等于0循环
		a=a/10;
		count++;
			
	} 
	printf("整数的位数是:%d",count);
	return 0;
	
	
	
	
	
	
	
}
