#include<stdio.h> 
int main()
{
	for(int i=1;i<=9;i++){
		for(int j=1;j<=i;j++){
			printf("%dx%d=%d ",j,i,i*j);
			if(j==i){
				putchar('\n');
			}
		}
	}
	return 0;	
}
