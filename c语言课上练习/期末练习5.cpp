#include<stdio.h>
int main()
{
	int num[10];
	for(int i=0;i<10;i++){
		scanf("%d",&num[i]);
	}
	for(int i=9;i>=0;i--){
		for(int j=(9-i);j>=1;j--){
			if(num[j]>num[j-1]){
				int temp=num[j-1];
				num[j-1]=num[j];
				num[j]=temp;
			}
		}
	}
	for(int i=0;i<10;i++){
		printf("%d ",num[i]);
	}
	return 0;
}
