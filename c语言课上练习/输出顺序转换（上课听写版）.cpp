#include<stdio.h>
int main()
{
	int a,b;
	if(scanf("%d %d",&a,&b)!=2){
		return 0;
	}
	if(a>b)
		printf("%d %d",b,a);
	else // 【补完】a<=b 时也按从小到大输出。
		printf("%d %d",a,b);
	return 0;	
	
}
