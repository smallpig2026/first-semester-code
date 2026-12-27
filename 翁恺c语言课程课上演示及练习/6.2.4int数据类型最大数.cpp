#include<stdio.h>
int main()
{
	int a=0,b=0;
	while(++a>0); // 【演示风险】本例依赖 int 回绕展示最大值；有符号 ++a 溢出是未定义行为，L6 的 a-1 也可能再次溢出，仅作教学演示。
	printf("int数据类型最大数是：%d\n",a-1);
	b++;
	while((a=a/10)!=0)
	{
		b++;
	}
	printf("int数据类型最大的数的数位是：%d",b);
	return 0;
	
	
	
}
