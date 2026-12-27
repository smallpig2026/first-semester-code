#include<stdio.h>
int main()
{
	int n=0;
	scanf("%d",&n); // 【错误】题面直接输入4个整数且不包含n，此处把第一个整数误作个数，导致后续读取、求和及均值均错误。
	int a[n];
	int sum=0;
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	for(int i=0;i<n;i++){
		sum=sum+a[i];
	}
	printf("%d",sum);
	printf(" %.1f\n",(double)sum/n); // 【错误】输出缺少题面要求的Sum =和; Average =标签，不能只输出两个数。
	return 0;
}
