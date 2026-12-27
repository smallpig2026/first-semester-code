#include<stdio.h>
int main()
{
	printf("%f\n",12.0/0.0); // 【演示风险】本例展示浮点除零的 inf/nan 现象，L4-L6 的结果依赖浮点实现及运行环境，仅作教学演示。
	printf("%f\n",-12.0/0.0);
	printf("%f\n",0.0/0.0);
	return 0;	
}
