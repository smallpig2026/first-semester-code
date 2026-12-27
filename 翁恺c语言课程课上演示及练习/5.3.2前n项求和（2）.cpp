#include<stdio.h>
int main()
{
	int n;
	double y,z,s=0.0; // 【错误】只有 s 被初始化，y 和 z 会在后续累加及 s=y+z 中被未初始化读取；两者都应先设为0。
	printf("您输入的n是：");
	scanf("%d",&n); // 【风险】输入失败时 n 未初始化，随后循环条件会读取它；须检查 scanf 返回值。
	for(int i=1;i<=n;i++){
		if(i%2==0){
			y=y-1.0/i;
		}else{
			z=z+1.0/i;
		}
		s=y+z;
		
	}
	printf("前%d项的结果是%.2f",n,s);
	return 0;	
	
}
