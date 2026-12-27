#include<stdio.h>
int main()
{
	int n=0;
	double sum=0.0;
	scanf("%d",&n);
	int sign=1;
	for(int i=1;i<=n;i++){
		if(i%2==0){
			sign=-1;
		}else{
			sign=1;
		}
		sum=sum+sign*(double)i/(2*i-1);
	}
	printf("%.3f\n",sum);
	return 0;
} 
