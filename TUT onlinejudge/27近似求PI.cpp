#include<stdio.h>
int main()
{
	double sum1=1;
	double sum3=1;
	double eps=0.0;
	scanf("%le",&eps);
	int i=1;
		while(sum3>eps){
		sum3=sum3*i/(2*i+1);
		sum1=sum1+sum3;
		i++; 
	}
	printf("PI = %.5f\n",sum1*2);
	return 0;
}
