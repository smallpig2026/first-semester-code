#include<stdio.h>
int main()
{
	int sum=0;
	int n=0;
	int fac=1;
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		fac=1;
		for(int j=1;j<=i;j++){
			fac=j*fac;
		}
		sum=sum+fac;
		
	}
	printf("%d\n",sum);
	return 0;
}
