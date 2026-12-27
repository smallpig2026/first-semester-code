#include<stdio.h>
int main()
{
	int x=0;
	int n=0;
	int temp=0;
	scanf("%d %d",&x,&n);
	temp=x; 
	for(int i=1;i<n;i++){ // 【风险】若允许 n==0，循环不执行会输出 x 而非 1，应先处理零次方
		x=x*temp;
	}
	printf("%d",x);
	return 0;
	
	
}
//这是输入一个整数的n次方的代码块 

