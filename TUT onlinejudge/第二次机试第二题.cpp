#include<stdio.h>
int main() 
{
	int n,m,d;
	scanf("%d %d %d",&n,&m,&d);
	m=m-n*(d+1);
	if(m>n&&(m-n)<3){
		printf("%d",n);
		return 0;
	}
	printf("%d",m);
	return 0;
}
