#include<stdio.h>
int main()
{
	int n=0;
	int i=0;
	scanf("%d",&n);
	int a[n];
	int temp=0;
	int max=0;
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
		if(i==0){
			max=a[0];
		}else{		
			if(a[i]>max){
				if(a[i]==max){
					continue;	
				}
				temp=i;
				max=a[i];
			}		
		}
	}
	printf("%d",max);
	printf(" %d",temp);
	return 0;
}
