#include<stdio.h> 
int main() 
{
	int n=0;
	int temp=0;
	scanf("%d",&n);
	int a[n];
	int b[n+1];
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);	
	} 
	scanf("%d",&b[0]);
	for(int i=1;i<(n+1);i++){
		b[i]=a[i-1];
	}
	for(int i=0;i<(n+1);i++){
		for(int j=0;j<n;j++){
			if(b[j]>b[j+1]){
				temp=b[j];
				b[j]=b[j+1];
				b[j+1]=temp;
			}
		} 	
	}	
	for(int i=0;i<(n+1);i++){
		printf("%d ",b[i]);
	}
	return 0;	 
}
