#include<stdio.h>
int main()
{
	double a=1234.56789;
	printf("%e\n%E\n%f",a,a,a);
	printf("%.3f\n",-0.0049);
	printf("%.30f\n",-0.0049);
	printf("%.3f",-0.00049);
	return 0;	
}
