#include<stdio.h>
int main()
{
	double sum=0;//听写时写的是int类型，最后的结果是整数截断后强制保留三位小数的结果。 
	int n=0;
	double p=0.0;
	scanf("%d",&n);
	for(int i=0;i<=n;i++){
		sum=sum+i;
	}
	p=sum/n;
	printf("%.3f\n",p);
	return 0;	
}
