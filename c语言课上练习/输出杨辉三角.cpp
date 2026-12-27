#include<stdio.h>
int p(int x,int y){
	int a=1,b=1,c=1;
	int s=0;
	for(int i=1;i<=x;i++){
		a=a*i;
	}
	for(int j=1;j<=y;j++){
		b=b*j;
	}
	for(int z=1;z<=(y-x);z++){
		c=c*z;
	}
	s=b/(a*c);
	return s;	
}
int main()
{
	int n=0;
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		int x=i;
		for(x;x<n;x++){
			printf(" ");
		}
		for(int j=0;j<=i;j++){
			printf("%4d",p(j,i));
		}
		putchar('\n');
	} 
	return 0;
}
