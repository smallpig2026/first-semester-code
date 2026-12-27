#include<stdio.h>
int main()
{
	int a;
	int count=0;;
	printf("您输入的整数是：");
	scanf("%d",&a);
	do{
		a=a/10;
		count++;
		
	}while(a!=0);
	printf("整数的位数是：",count); // 【错误】格式串缺少%d，count虽然被传入但不会输出，应添加对应转换说明
	return 0; 
	
	
	
	
	
	
}
