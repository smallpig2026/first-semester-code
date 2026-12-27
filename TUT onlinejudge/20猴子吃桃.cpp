#include<stdio.h>
int main() 
{
	int n=0;
	int sum=0;
	scanf("%d",&n);
	if(n==1)
		sum=1;
	for(int i=1;i<=(n-1);i++){
		if(i==1){
			sum=4;
		}else{
		sum=(sum+1)*2;
		}
	}
	printf("%d\n",sum);
	return 0;
}
