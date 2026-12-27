#include<stdio.h>
int main()
{
	int x;
	x=2; 
	int count=0;
	while(count<50){
		int i;
		int isPrime=1;
		for(i=2;i<x;i++){
			if(x%i==0){
				isPrime=0;
				break;
			}	
		}
		if(isPrime==1){
			printf("%d ",x);
			count++;
		}
		x++;
	}
	return 0;	
}
