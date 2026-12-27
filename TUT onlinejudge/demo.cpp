#include<stdio.h>
int main()
{
	char a[100];
	int i=0;
	while(i<100&&scanf("%c",&a[i])!=EOF&&a[i]!='\n'){
		i++;
	}
	for(int j=i-1;j>=0;j--){
		printf("%c",a[j]);
	}
	putchar('\n');
	return 0;
}
