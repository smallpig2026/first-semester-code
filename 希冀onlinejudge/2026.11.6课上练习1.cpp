#include<stdio.h>
int main()
{
	int num=0;
	char a;
	int t=1;
	scanf("%d %c",&num,&a);
	for(int i=1;i<=num;i++){
		for(int j=1;j<=t;j++){
			printf("%c",a);
			if(j==t)
				putchar('\n');
		}
		t++;
		if((t-1)==num){
			putchar('\n');
			break; 
		}
	}
	return 0;	
}
