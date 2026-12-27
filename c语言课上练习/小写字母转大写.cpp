#include<stdio.h> 
int main()
{
	char a;
	printf("您输入的是：");
	scanf("%c",&a);
	if(a>='a'&&a<='z')
		printf("%c",a-32);
	else
		printf("%c",a);
	return 0;
	
	
	
}
