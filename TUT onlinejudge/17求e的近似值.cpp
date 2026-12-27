#include<stdio.h>
double x(int i){
	double fac=1;//注意int在n=12之后的输出是错的 
	for(int j=1;j<=i;j++){
		fac=fac*j; //j老是写成i，需要注意一下 
	}
	 return 1.0/fac;
}

int main()
{
	int n=0;
	scanf("%d",&n);
	double sum=1.0;
	for(int i=1;i<=n;i++){
		sum=sum+x(i);
	}
	printf("%.8f\n",sum);
	return 0;
}
