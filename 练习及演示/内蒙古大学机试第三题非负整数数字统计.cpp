#include<stdio.h>
int main()
{
	int number[20];
	int n=0,i=0,max=0;;
	int count=0;
	int sum=0;
	scanf("%d",&n);
	if(n==0){
		printf("%d %d %d\n",1,0,0);
		return 0;
	}
	while(n>0){
		number[i]=n%10;
		n=n/10;
		count++; 
		i++;
	}
	for(int j=i;j>=0;j--){ // 【错误】循环从 j=i 开始会读取未写入的 number[i]，已写元素下标仅为 0 至 i-1，求和应从 i-1 开始
		sum=sum+number[j];
	}
	max=number[i]; // 【错误】number[i] 未初始化，读取它会产生未定义行为；可从 number[0] 初始化最大值并遍历其余已写元素
	for(int j=i;j>=1;j--){ // 【错误】下面的相邻元素大小条件会漏掉部分数字，不能普遍求最大值；应逐个比较所有已写元素并保留较大者
		if((number[j]<number[j-1])&&(number[j-1]>max)){
			max=number[j-1];
		}
	}
	printf("%d %d %d\n",count,sum,max);
	return 0;
}
