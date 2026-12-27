#include<stdio.h>
int main()
{
	int n,i;
	double y=0.0;
	printf("您输入的n是：");
	scanf("%d",&n); // 【风险】输入失败时 n 未初始化，循环条件及最终输出会读取不确定值；须检查返回值并限定 n 的范围。
	for(i=1;i<=n;i++){
		y=y+1.0/i;	
	}
	printf("前%d项的结果是%.2f\n",n,y);
	return 0;	
}
