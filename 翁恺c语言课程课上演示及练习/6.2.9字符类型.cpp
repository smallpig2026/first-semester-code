#include<stdio.h> 
int main()
{
	char c;
	char d;
	c=1;
	d='1';
	if(c==d){
		printf("相等\n");
	}else{
		printf("不相等\n");
	}
	printf("c=%d\n",c);
	printf("c=%c\n",c);
	printf("d=%c\n",d);
	return 0;	
}
//scanf只能处理int，不能处理char 
