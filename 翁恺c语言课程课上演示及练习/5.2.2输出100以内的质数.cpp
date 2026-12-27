#include<stdio.h>
int main()
{

	printf("2");
	for(int i=3;i<=100;i++){
		int isPrime=1;
		for(int x=2;x<i;x++){
			if(i%x==0){
				isPrime=0;
				break;
			}
		}
		if(isPrime==1)
			printf(" %d ",i);
	}
	printf("\n");
	return 0;

}	

