#include<stdio.h>
int main()
{
	int a;
	int t=0;
	int count=0;
	printf("您输入的整数是：");
	scanf("%d",&a);
	if(a==0){
		printf("该整数是0");
		return 0; 
	}else if(a<0){
		printf("您输入的整数是负数");
		return 0; 
	}
	while(a>0){
		t=t+(a%10);
		a=a/10; 
		count++;
	}
	printf("该整数各位数字的和是：%d\n",t);
	return 0;
		
}
