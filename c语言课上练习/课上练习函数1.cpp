#include<stdio.h> 
int isprime(int n)
{
	int flag=1; // 【风险】n小于等于1时循环不会执行且flag保持1，会把1、0和负数误判为素数，函数入口应先排除这些边界值
	for(int i=(n-1);i>=2;i--){
		if(n%i==0){
			flag=0;
			break;
		}
	}
	return flag;
}
int invert(int n)
{
	int a[10];
	int i=0;
	int sum=0;
	int x=1;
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
	return sum;
}   
void absPrimeTens(){
	int i=11;
	for(int i=11;i<100;i++){
		if(isprime(i)==1){
			if(isprime(invert(i))==1){
				printf("%d ",i);
			}
		}
	}
} 
int main()
{
	absPrimeTens();
	return 0;
}
