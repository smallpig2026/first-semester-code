#include<stdio.h>
int main()
{
	int n=0;
	scanf("%d",&n);
	int a[10];
	int i=0;
	int sum=0;
	int x=1;;
	while(n>0){
		a[i]=n%10;
		if(n>0&&n<10){
			a[i]=n;
		}
		n=n/10;
		i++;
	}
	for(int j=1;j<i;j++){
		x=x*10;
	}
	for(int j=0;j<=(i-1);j++){
		sum=sum+a[j]*x;
		x=x/10;
	}
	printf("%d\n",sum);
	return 0;
}
