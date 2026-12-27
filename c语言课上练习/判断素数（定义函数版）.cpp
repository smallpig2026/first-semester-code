#include<stdio.h> 
int isprime(int n)
{
	int flag=1;
	if(n==1){ // 【风险】这里只排除了1，0和负数仍会保持flag为1而被误判为素数，边界条件应覆盖n小于等于1
		flag=0;
	}
	for(int i=(n-1);i>=2;i--){
		if(n%i==0){
			flag=0;
			break;
		}
	}
	if(flag==1){
		return 1;
	}else{
		return 0;
	}
}


int main()
{
	int n;
	scanf("%d",&n);
	if(isprime(n)==1){
		printf("%d is a prime.",n);
		
	}else{
		printf("%d is not a prime.",n);
	}
	return 0;
}
