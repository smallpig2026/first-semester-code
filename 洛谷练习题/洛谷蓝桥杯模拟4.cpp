#include<stdio.h>
int max(int a,int b){
	return a>b?a:b;
}
int idx(int arr[],int n,int x)
{
	int j=1;
	for(j;j<=n;j++){
		if(arr[j]==j){ // 【错误】idx的x参数完全未使用，这里找的是值等于下标的元素，并非注释所称的x；若启用该辅助函数应判断arr[j]==x（当前main未调用）。
			break;
		}
	}
	return j; 
}//寻找某数字在数组中的位置，传入数组长度和需要寻找的数字 

int main()
{
	int test=0;
	long long int sum=0;
	scanf("%d",&test);
	for(int i=0;i<test;i++){
		sum=0;
		int n=0;
		scanf("%d",&n); 
		int arr[n+1];
		arr[0]=0;
		for(int j=0;j<n;j++){
			scanf("%d",&arr[j+1]);
		}
	for(int x=1;x<=n;x++){
	
	while(arr[x]!=x){
		int t=arr[x];
		int temp=arr[x];
		arr[x]=arr[t];
		arr[t]=temp;
		sum=sum+max(x,t);
	}
		
		
	}
	printf("%lld\n",sum);
	}
	return 0;
}
