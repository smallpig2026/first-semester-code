#include<stdio.h> 
int main()
{
	int count=1;
	double sum=0;
	int sign=1;
	while(1.0/(2*count-1)>1e-6){
		if(count%2==0){
			sign=-1;
		}
		sum=sum+(1.0/(2*count-1))*sign;
		sign=1;	
		count++;
	}
	printf("%.8f\n",4*sum); 
	return 0;
}
