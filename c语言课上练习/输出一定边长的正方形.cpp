#include<stdio.h>
int main()
{
	char a;
	int b;
	printf("请输入一个数字：");
	scanf("%d",&b);
	getchar();
	printf("请输入一个字母：");
	scanf("%c",&a);
	
	for(int j=0;j<b;j++){
		for(int i=0;i<b;i++){
		printf("%c",a);
		
		}
		putchar('\n');
	}
	
	return 0;
		
}
