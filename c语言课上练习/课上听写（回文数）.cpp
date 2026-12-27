#include<stdio.h> 
int main()
{
	int n=0;
	scanf("%d",&n);
	int x=10;
	while(n>0){
		printf("%d",n%x);
		n=n/x;//听写时多写了一步x=x*10; 
	}
	return 0;	
}
