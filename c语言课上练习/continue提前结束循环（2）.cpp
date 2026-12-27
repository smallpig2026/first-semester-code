#include<stdio.h>
int main()
{
	int count=0;
	char ch;
	printf("您输入的是：");
	scanf("%c",&ch); 
	for(count=0;count<10;count++){
		ch=getchar();
		if(ch=='\n')
			continue;
		putchar(ch);
		
		
		
	}
	return 0;
	
	
	
	
}
