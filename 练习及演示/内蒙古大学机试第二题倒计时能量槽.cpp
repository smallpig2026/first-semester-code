#include<stdio.h>
int main()
{
	int n=0;
	scanf("%d",&n);
	int seconds=0;
	while(n>0){
		n=n-3;
		seconds=seconds+5;
	}
	printf("%d\n",seconds); 
	return 0;
}

