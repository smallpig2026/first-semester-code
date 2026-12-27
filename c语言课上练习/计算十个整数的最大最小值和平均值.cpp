#include<stdio.h> 

int main()
{
	int arr[10];
	for(int i=0;i<10;i++){
		scanf("%d",&arr[i]);
	}	
	int sum=0,max=0,min=0;
	for(int i=0;i<10;i++){
		sum=sum+arr[i];
		if(i==0){
			max=arr[0];
			min=arr[0];
		}else{
			if(arr[i]>max){
				max=arr[i];
			}
			if(arr[i]<min){
				min=arr[i];
			}
		}
		if(i==9){
			printf("max=%d\nmin=%d\nave=%.2f\n",max,min,(double)sum/10);
		}
	}
	return 0;
}
