#include<stdio.h>
int isPerfectNum(int n){
	int sum=0;
	for(int i=1;i<n;i++){
		if(n%i==0){
			sum=sum+i;
		}
	}
	if(sum==n){ // 【风险】n为0时sum也为0，此条件会把0误判为完数，应先限定完数判断只处理正整数
		return 1;
	}else{
		return 0;
	}
}
int main()
{
	int m,n;
	scanf("%d %d",&m,&n);
	printf("上述范围内的完数为：\n"); 
	for(int i=m;i<=n;i++){
		if(isPerfectNum(i)==1){
			printf("%d ",i);
		}
	}
	return 0;
}
