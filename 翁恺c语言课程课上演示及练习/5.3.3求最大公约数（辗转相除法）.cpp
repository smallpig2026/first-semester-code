#include<stdio.h>
int main()
{ 
	int a,b=0;
	int t;
	printf("您输入的两个数字是：");
	scanf("%d %d",&a,&b); // 【风险】须确认两个输入均成功并限定正整数；失败会使用未初始化的 a，若允许负数，INT_MIN 与 -1 组合还会使 L9 取模溢出。
	while(b!=0){
		t=a%b;
		a=b;
		b=t;
   	}
   	printf("最大公约数是%d",a);
	return 0;	
}
