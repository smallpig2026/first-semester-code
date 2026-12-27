#include<stdio.h>
int main()
{
	int n=0;
	int x=10;
	scanf("%d",&n);
	for(int i=1;i<=3;i++){
		if(i==3){
			x=1;
		}
		printf("%d ",n%x); // 【错误】n%x 不是数位提取；若按个位到百位输出，应令 x 从 1 起每次乘 10，并输出 (n/x)%10
			if(i!=3){
				x=x*10;
			}
	}
	return 0;	
}
