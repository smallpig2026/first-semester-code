#include<stdio.h>
int main() 
{
	int a;
	int s=1;
	printf("您输入的是：");
	scanf("%d",&a);
	if(a<=1){
		printf("%d is not a prime number.",a);
		return 0;
		}
	else if(a==2){
		printf("2 is a prime number.");
		return 0;
		}
	for(int i=2;i<a;i++){
		if(a%i==0){
			printf("%d is not a prime number.",a);
			s=0;
			break;
		}
	} 
	if(s!=0)
		printf("%d is a prime number.",a);	
	return 0;
	
}

