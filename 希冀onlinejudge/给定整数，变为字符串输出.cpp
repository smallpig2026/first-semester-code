#include<stdio.h>
int output(int n){
	int x=1;
	while(x*10<=n){
		x=x*10;
	}
	if(x==n){
		printf("%d ",n/x);
		while(x!=1){
			x=x/10;
			printf("%d ",0);
		}
		return 0;
	}	
	printf("%d ",n/x);
	n=n%x;
	while(x/10>n){
		printf("%d ",0);
		x=x/10;
	}
	if(n==0){
		return 0;
	}
	return output(n);
}


int main()
{
	int n=0;
	scanf("%d",&n);
	printf("output:");
	output(n);
	return 0; 
}
