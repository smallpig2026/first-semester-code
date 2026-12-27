#include<stdio.h> 
int main()
{
	int weiquan=1000;
	int num[4];
	for(int i=1000;i<10000;i++){
		int temp=i;
		weiquan=1000; 
		for(int j=0;j<4;j++){
			num[j]=temp/weiquan;
			temp=temp%weiquan;
			weiquan=weiquan/10;
		}
		int sum=0;
		weiquan=1000;
		for(int x=3;x>=0;x--){
			sum=sum+num[x]*weiquan;
			weiquan=weiquan/10;
		}
		if(i*9==sum){
			printf("%d\n",i);
		}
	}
	return 0;
}
