#include<stdio.h>
int s(int n)
{
	int sum=0;
	for(int i=1;i<=n;i++){
		sum=sum+i;
	}
	return sum;
}
int main()
{
	int n=0;
	int sum=0;
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		sum=sum+s(i);
	}
	printf("%d\n",sum);
	return 0;
}
