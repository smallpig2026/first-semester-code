#include<stdio.h>
#include<math.h>

// 【补完】使用完整试除法，覆盖非正数、小质数及较大合数。
int main()
{
	int a;
	printf("Input is");
	if(scanf("%d",&a)!=1){
		return 0;
	}
	if(a<=1){
		printf("%d is not a prime number.",a);
		return 0;
	}
	int is_prime=1;
	for(int i=2;i<=a/i;i++){
		if(a%i==0){
			is_prime=0;
			break;
		}
	}
	if(is_prime){
		printf("%d is a prime number.",a);
	}else{
		printf("%d is not a prime number.",a);
	}
	return 0;
}
