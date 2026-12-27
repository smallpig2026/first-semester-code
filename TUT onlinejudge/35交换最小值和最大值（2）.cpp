#include<stdio.h>
int main() 
{
	int n=0;
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
    int Min=a[0];
	int Min_index=0;
	for(int i=1;i<n;i++){
		if(a[i]<Min){
			Min=a[i];
			Min_index=i;
		}
	}
	int temp=a[0];
	a[0]=a[Min_index];
	a[Min_index]=temp;
	
	int Max=a[0];
	int Max_index=0;
	for(int i=1;i<n;i++){
		if(a[i]>Max){
			Max=a[i];
			Max_index=i;
		}
	}
	temp=a[n-1];
	a[n-1]=a[Max_index];
	a[Max_index]=temp;
	
	for(int i=0;i<n;i++){
		printf("%d ",a[i]);
	}
	return 0;
}
