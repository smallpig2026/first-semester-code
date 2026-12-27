#include<stdio.h>
int main()
{
	int n,i,r,count=0;
	scanf("%d",&n);
	for(i=1;i<n;i++){
	scanf("%d",&r);
			if(r==1){
		 	count++;
		}
	}
		if(count%2==0){
			printf("LED on");
		}else{
			printf("LED off");
		}	
	return 0;	
	
}
