#include<stdio.h>
double fac(int n)
{
	double fac=1.0; 
	for(int i=1;i<=n;i++){
		fac=fac*i;
	}
	return fac;
}
int main() 
{
	int x=0,n=0;
	double sum=1.0;
	scanf("%d %d",&x,&n);
	double item=1;
	for(int i=1;i<=n;i++){//控制累加 
		item=1;
		for(int j=1;j<=i;j++){
			item=item*x;
		} 
		sum=sum+item/fac(i);
	}	 
	printf("%.6f\n",sum);
	return 0;
}
