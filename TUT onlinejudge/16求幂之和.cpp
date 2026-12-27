#include<stdio.h>
int p(int i){
	int sum=0;
	for(int j=1;j<=i;j++){
		if(j==1){
			sum=2;
		}else{
			sum=sum*2;
		}
	}
	return sum;
}

int main()
{
	int sum=0;
	int n=0;
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		sum=sum+p(i); 
	}
	printf("%d",sum); // 【错误】题面要求按“result = 计算结果”输出，当前缺少result =前缀。
	return 0;
}
