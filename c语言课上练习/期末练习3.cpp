#include<stdio.h>
int fac(int n)
{
	int sum=1;
	for(int i=1;i<=n;i++){
		sum=sum*i;
	}
	return sum;
}

int main()
{
	int num[3];
	int weiquan=100;
	int sum=0;
	for(int i=100;i<1000;i++){
		int temp=i;
		weiquan=100;
		sum=0; 
		for(int j=0;j<3;j++){
			num[j]=temp/weiquan;
			temp=temp%weiquan;
			weiquan=weiquan/10;
		}
		
		for(int x=0;x<3;x++){
			sum=sum+fac(num[x]); 
		}
		if(sum==i){
			printf("%d\n",i);
		}
	}
	return 0;
}
