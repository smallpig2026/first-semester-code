#include<stdio.h>
int main()
{
	int x=0;
	double sum=0.0;
	scanf("%d",&x);
	if(x<0){
		printf("Invalid Value!");
	}else if(x>=0&&x<=50){
		sum=x*0.53;
		printf("%.2f\n",sum);
	}else if(x>50&&x<=1000){
		sum=26.50+(x-50)*0.58;
		printf("%.2f\n",sum);
	}
	return 0;
}
