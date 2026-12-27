#include<stdio.h>
#include<math.h>
int main()
{ 
int a,b,c,d;
double x1,x2;
scanf("%d %d %d",&a,&b,&c); 
d=b*b-4*a*c;
x1=(-b)/2.0*a+sqrt(d)/2.0*a; // 【错误】除以2后再乘a不等于除以2a，求根公式应把负b加判别式平方根整体除以2.0乘a
x2=(-b)/2.0*a-sqrt(d)/2.0*a; // 【错误】除以2后再乘a不等于除以2a，求根公式应把负b减判别式平方根整体除以2.0乘a
printf("x1=%.2f\n\n",x1);
printf("x2=%.2f",x2);


	return 0;
	

	
}
