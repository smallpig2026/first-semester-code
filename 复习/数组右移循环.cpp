#include<stdio.h>
int main()
{
	int n=0;
	scanf("%d",&n);
	int num[n];
	for(int i=0;i<n;i++){
		scanf("%d",&num[i]);
	}
	int m=0;
	int temp=0;
	int temp1=0;
	scanf("%d",&m);
	for(int i=0;i<(m%n);i++){//控制移位次数 
	 	for(int j=0;j<(n-1);j++){
	 		if(j==0){	 
			temp=num[j+1];
	 		num[j+1]=num[j];
	 	    }else{
	 	    	temp1=num[j+1];
	 	    	num[j+1]=temp;
	 	    	temp=temp1;
			}
			if(j==(n-2)){
				num[0]=temp;
			}
		}
	} 
	for(int i=0;i<n;i++){
		printf("%d ",num[i]);
	}
	return 0; 
}
