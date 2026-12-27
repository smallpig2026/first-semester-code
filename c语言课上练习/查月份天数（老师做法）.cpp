#include<stdio.h>
int main()
{
	int a[]={31,28,31,30,31,30,31,31,30,31,30,31};
	int i;
	int len=sizeof(a)/sizeof(int);
	for(i=0;i<len;i++)
		printf("Month %d has %d days.\n",i+1,a[i]);
		return 0;	
	
}
