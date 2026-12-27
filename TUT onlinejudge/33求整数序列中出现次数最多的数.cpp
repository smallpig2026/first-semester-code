#include<stdio.h>
int main()
{
	int n=0;
	scanf("%d",&n);
	int num[n];
	for(int i=0;i<n;i++){
		scanf("%d",&num[i]);
	}
	int count_box[n];//开一个表示从1到n的盒子，表示某数字在序列中出现的次数； 
	for(int i=0;i<n;i++){
		int count=1;;
		for(int j=0;j<n;j++){
			if(i==j){
				continue;
			}else{
				if(num[i]==num[j]){
					count++;
				}
			}
			count_box[i]=count; // 【错误】赋值位于内层循环且会被continue跳过，n=1时count_box[0]未初始化却在第28行读取；应移到内层循环结束后。
		}
	}
	int Max_count=0;//最大次数 
	int Max_number=0;
	for(int i=0;i<n;i++){
		if(i==0){
			Max_count=count_box[0];
			Max_number=num[0];
		}else{
			if(count_box[i]>Max_count){
				Max_count=count_box[i];
				Max_number=num[i];
			}
		}
	}
	printf("%d %d\n",Max_number,Max_count);
	return 0;
}
