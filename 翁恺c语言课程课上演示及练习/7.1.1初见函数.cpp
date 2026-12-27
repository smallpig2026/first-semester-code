#include<stdio.h> 
int Flag(int i){
	int s=1;
	if (i < 2) 
		return 0; 
	for(int x=2;x<(i-1);x++){
		if(i%x==0){
			s=0;
			break;
		}
	}
	return s;
}

int main()
{
	int n=0;
	int count=0;
	int sum=0;
	printf("您输入的数字是：");
	scanf("%d",&n);
		for(int i=2;count<n;i++){
			if(Flag(i)==1){
				sum=sum+i; // 【风险】n 没有上限，较大项数会使 int 累加和溢出；应限制 n，并使用更宽累加类型及对应输出格式。
				count++;
			}
		}	
	printf("%d",sum);
	return 0;	
}
