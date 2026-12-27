#include<stdio.h>
int main(){

	int n=0;
	scanf("%d",&n);
	int a[n];
	int b[n];
	int temp=0;
	int temp2=0;
	for(int i=0;i<n;i++){
		scanf("%d %d",&a[i],&b[i]); 
	}
	for(int k=1;k<=(n-1);k++){
	
	for(int i=1;i<=(n-1);i++){
		if(a[i-1]>a[i]){
			temp=a[i-1];
			a[i-1]=a[i];
			a[i]=temp;
			temp2=b[i-1];
			b[i-1]=b[i];
			b[i]=temp2;
		}else if(a[i-1]==a[i]){
			if(b[i-1]>b[i]){
				temp2=b[i-1];
				b[i-1]=b[i];
				b[i]=temp2;
			}
		}
		
	}
}
	for(int i=0;i<n;i++){
		printf("%d %d\n",a[i],b[i]);
	}
	return 0;
}
