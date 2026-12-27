#include<stdio.h>
int main()
{
	int n=0;
	scanf("%d",&n);
	char a[n];
	int temp=0;
	int i=0;
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);  // 【错误】%d 需要 int*，但 a 是 char 数组；此处会按 int 宽度写入，造成重叠写和末尾越界，应将 a 改为 int 数组。
	} 
	int count=0;
	for(i=0;i<n;i++){
		for(int j=0;j<(n-1-i);j++){
		
		if(a[j]>a[j+1]){
			temp=a[j];
			a[j]=a[j+1];
			a[j+1]=temp;
			count++;
		}
}
	}
	printf("%d\n",count);
	for(int j=0;j<n;j++){
		printf("%d ",a[j]);
	} 
	return 0;
		
}
