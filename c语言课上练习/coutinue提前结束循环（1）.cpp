#include<stdio.h>
int main()
{
	int count=0;
	char ch;
	printf("您输入的是：");
	scanf("%c",&ch); 
	while(count<10){
		ch=getchar();
		if(ch=='\n')
			continue;
		putchar(ch);
		count++;	
	}
	
	return 0;
	
	
	
}
