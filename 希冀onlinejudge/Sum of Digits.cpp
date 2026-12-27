#include<stdio.h>
int main()
{
	int a=0;
	int count=0;
	scanf("%d",&a);
	if(a==0){
		printf("%d",0);
		return 0;
	}
	while(a>9){
		int t=a,b=0;
		while(t>0){
			b+=t%10;
			t/=10;
		}
		a=b;
		count++;
	}
	printf("%d",count);
	return 0;
	
	
	
	
}
