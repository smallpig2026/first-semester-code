#include<stdio.h>
int main()
{
	int a,x,y,z,sum;
	int temp=0;
	printf("您输入的三位数是：");
	scanf("%d",&a);
	temp=a;
	z=a%10;
	a=a/10;
	y=a%10;
	a=a/10;
	x=a%10;
	sum=x*x*x+y*y*y+z*z*z;
	if(sum==temp)
		printf("%d是水仙花数",temp);
		return 0; 	
}
