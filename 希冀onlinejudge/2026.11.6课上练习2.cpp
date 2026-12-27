#include<stdio.h>
int main()
{
	int n=0;
	scanf("%d",&n);
	int count=0;
	while(n!=1){ // 【风险】n==0 或 n==-1 时状态不变，循环无法退出，应按输入约束处理非正数
		if(n%2==0){
			n=n/2;
		}else{
			n=(3*n+1)/2;
		}
		count++;
	}
	printf("%d\n",count);
	return 0;		
}
