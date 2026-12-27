#include<stdio.h>
int x(int i,int j){
	return (j>(i-j+1))?(i-j+1):j;
}
int main()
{
	int n=0;
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			if(j==1){
				for(int q=1;q<=(n-i);q++){
					putchar(' ');
				}
			}
			printf("%d ",i*x(i,j));
			if(j==i){
				putchar('\n');
			}
		}
	}
	return 0;
	
}
