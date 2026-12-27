#include<stdio.h>
int main()
{
	int cnt=0;
	int sum=0;
	for(int i=100;i<100000;i++){
		sum=0; 
		int temp=i;
		int weiquan=1;
		while(weiquan*10<=temp){
			weiquan=weiquan*10;
		}
		while(temp!=0){		
			sum=sum+temp/weiquan;
			if(temp%weiquan==0){
				if(sum==5){
					cnt++;
				}
			}
			temp=temp%weiquan;
			weiquan=weiquan/10;
		}
	}
	printf("%d\n",cnt);
	return 0;
}
