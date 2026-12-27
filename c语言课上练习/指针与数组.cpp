#include<stdio.h>
int main()
{
	int a[10]={2,6,5,5,8,5,7,4,7,4};//改short，double，char，p+1和p的地址偏移大小会有所不同。 
	int *p=a;
	printf("p=%p\np+1=%p\n",p,p+1);
	printf("%d\n",*(p+1));// 
	return 0;
}
