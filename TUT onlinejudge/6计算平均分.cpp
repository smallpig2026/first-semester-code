#include<stdio.h>
int main()
{
	double sum=0.0;
	int score[3];
	for(int i=0;i<3;i++){
		scanf("%d",&score[i]);
	}
	for(int j=0;j<3;j++){
		sum=sum+score[j];
	}
	printf("%.2lf\n",sum/3);
	return 0;	
}
