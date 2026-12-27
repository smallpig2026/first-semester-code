#include<stdio.h>
int main()
{
	int n=0;
	scanf("%d",&n);
	int a[n];
	int temp=0;
	int count=0;
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]); 
	}
	for(int i=0;i<n;i++){
		for(int j=0;j<(n-1);j++){
			if(a[j]>a[j+1]){
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
				count++;
			}
		}
	}
	printf("%d\n",count);
	for(int i=0;i<n;i++){
		printf("%d ",a[i]);
	}
	return 0;	
}
//第二次尝试第一次提交得了60分，解决了上次没有解决的数组越界问题。 
