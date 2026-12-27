#include<stdio.h>
int main()
{
	int n;
	int i;
	double sum; // 【错误】sum 没有初值，却在循环中执行 +=，且 n==0 时仍会直接输出；应初始化为0。
	int sign=1;
	printf("您输入的n是：");
	scanf("%d",&n); // 【风险】输入失败时 n 未初始化，循环条件和输出会使用不确定值；须检查 scanf 返回值。
	for(i=1;i<=n;i++){
		sum+=sign*1.0/i; 
		sign=-sign;
	}
	printf("f(%d)=%.2f\n",n,sum);
	return 0;
}
