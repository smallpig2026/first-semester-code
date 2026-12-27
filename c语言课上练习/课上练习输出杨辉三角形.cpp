#include<stdio.h>
int x(int i,int j)
{
	int fac1=1,fac2=1,fac3=1;
	for(int x=1;x<=i;x++){
		fac1=fac1*x;
	}
	for(int y=1;y<=j;y++){
		fac2=fac2*y;
	}
	for(int z=1;z<=(i-j);z++){
		fac3=fac3*z;
	}
	return fac1/(fac2*fac3);
}


int main()
{
	int n=0;
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		for(int j=0;j<=i;j++){
			printf("%4d",x(i,j));
			if(j==i){
				putchar('\n');
			}
		}
	}
	return 0;
}
