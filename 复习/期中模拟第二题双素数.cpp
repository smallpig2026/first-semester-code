#include<stdio.h>
int isprime(int n)
{
	int flag=1;
	for(int i=2;i<n;i++){
		if(n%i==0){
			flag=0;
			break;
		}
	}
	return flag;
}

int main()
{
   	for(int i=2;i<100;i++){
		if(isprime(i)==1){
			if(isprime(i+2)==1){
				printf("%d/%d ",i,i+2);
			}
		}   	
	   	
	}
	return 0;
	
}
