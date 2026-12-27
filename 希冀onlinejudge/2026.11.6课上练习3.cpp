#include<stdio.h>
int main()
{
	int a=0;
	int sum=0;
	int i=1;
	scanf("%d",&a);
	for(i;i<a;i++){
		for(int j=1;j<i;j++){
			if(i%j==0){
				sum=sum+j;
			}
		}if(sum==i){
			printf("%d ",i);	
		}	
		sum=0;
	}
	return 0;
}
