#include<stdio.h> 
#define PI 3.1415926
double cylinder(double r,double h)
{
	return PI*r*r*h;
}
int main()
{
	int r,h;
	printf("圆柱体的半径和高是：");
	scanf("%d %d",&r,&h);
	printf("Volume=%lf\n",cylinder(r,h));
	return 0; 
}
