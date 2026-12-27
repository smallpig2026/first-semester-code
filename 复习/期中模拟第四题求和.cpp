#include<stdio.h>
int main()
{
	int s=0;
	int n=0;
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			s=s+j;
		}
	}
	printf("%d\n",s);
	return 0;
}
