#include<stdio.h>
int main()
{
	int j=0;
	double sum=1.0;
	double x=1.0;
	while((1.0/x)>1e-6){
		x=x*(j+1);
		sum=sum+1.0/x;
		j++;
	}
	printf("e=%lf\n",sum);
	return 0;
	
	
	
	
}
