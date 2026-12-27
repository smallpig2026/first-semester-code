#include<stdio.h>//一个函数如果调用自己，那么叫递归函数，但编译器不喜欢递归，速度非常慢 
double funpi(double e)
{
	int i=1;
	int sign=-1;
	double sum=1.0;
	while(1.0/(2*i+1)>e){//一定要注意整数除法和浮点数除法的区别； 
		sign=-1;
		if(i%2==0){
			sign=1;
		}
		sum=sum+sign*(1.0/(2*i+1));
		i++; //注意自增条件； 
	}
	return sum;
}
int main()
{
	double e=0.0;
	scanf("%lf",&e);
	printf("%lf\n",4*funpi(e));
	return 0;
}
