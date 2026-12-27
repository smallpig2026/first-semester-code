#include<stdio.h>
int main()
{
	int j=0;
	int temp;
	int a[6]={9,8,5,4,2,0};
	for(int x=0;x<5;x++){
		for(int i=0;i<5;i++){
			if(a[j]>a[j+1]){
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
			j++; 
		}
		j=0;
	}
	for(int i=0;i<6;i++){
		printf("%d\n",a[i]);
	}
	
	
	return 0;
}
