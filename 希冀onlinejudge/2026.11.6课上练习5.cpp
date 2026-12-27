#include<stdio.h>
int main()
{
	int a,n,j,t=0;
	scanf("%d %d",&a,&n);
	int count=1;
	int x=1; 
	int sum=0;
	t=a;
	for(int i=1;i<=n;i++){	
			x=1;
			t=a;
			 for(int y=1;y<count;y++){
			 	x=x*10;
			 	t=x*a+t;
			 }
			 printf("%d",t);
			 sum=sum+t;
			 if(count!=n){
			 	printf("+");
			 }else{
			 	printf("=%d\n",sum);
			 }			 		 
		count++;
	}	
	return 0;	
}
