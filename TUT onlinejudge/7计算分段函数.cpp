#include<stdio.h>
int main()
{
	double x=0;//题目中说输入一个实数 
	scanf("%lf",&x);
	if(x==0){
		printf("%.1f\n",0.0);
	}else{
		printf("%.1f\n",1.0/x);
	}
	 return 0;
}
