#include<stdio.h> 
int main()
{
	int a=1,b=2;
	int c;
	int *p=&a;
	(*p)++;//相当于a++; 
	c=a+b;
	printf("%d\n",c);//4 
	return 0;
}
