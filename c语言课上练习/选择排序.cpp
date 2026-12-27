#include<stdio.h>
int main()
{
	
	int a[]={3,4,1,2,5};
	int n=sizeof(a)/sizeof(int); 
	int i,j,t;
	for(i=0;i<(n-1);i++){
		int k=i;
		for(j=i+1;j<n;j++){
			if(a[k]>a[j]){
				k=j;
			}
		}
		if(k==i)
			continue;
				t=a[i];
				a[i]=a[k];
				a[k]=t;
	} 
	for(int i=0;i<n;i++){
		printf("%d ",a[i]);
	}
	return 0;
}
