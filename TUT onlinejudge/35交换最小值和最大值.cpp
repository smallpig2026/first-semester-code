#include<stdio.h>
int main()
{
	int n=0;
	scanf("%d",&n);
	int a[n];
	int Max=0;
	int Min=0;
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	for(int j=0;j<(n-1);j++){ // 【错误】两轮相邻交换会改变中间元素顺序，不符合最小值与首元素、最大值与末元素交换的题意；应记录下标后直接交换。
			if(a[j]>a[j+1]){
				Max=a[j];
				a[j]=a[j+1];
				a[j+1]=Max;
			}
			
	}
	for(int j=(n-1);j>=1;j--){
			if(a[j]<a[j-1]){
				Min=a[j-1];
				a[j-1]=a[j];
				a[j]=Min;
			}	
	}
	for(int i=0;i<n;i++){
		printf("%d",a[i]);
		putchar(' ');
	}
	return 0;
}
