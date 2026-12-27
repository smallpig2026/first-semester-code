#include<stdio.h>
int sqrt(int n){
	int i=1;
	while((i*i)!=n){ // 【错误】只有完全平方数能使循环结束，其他输入会持续递增并最终发生整数溢出，算法缺少终止边界
		i++;
	}
	return i;
}
int main()
{
	int n=0;
	scanf("%d",&n);
	printf("%d\n",sqrt(n));
	return 0;
}
