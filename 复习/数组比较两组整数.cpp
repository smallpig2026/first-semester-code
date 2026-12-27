#include<stdio.h>
int main()
{
	int n1=0;
	scanf("%d",&n1);
	int num1[n1];
	for(int i=0;i<n1;i++){
		scanf("%d",&num1[i]);
	}
	//getchar();此处没有必要，scanf的%d转换说明在开始解析数字前会跳过所有空白字符，所以上次留在缓冲区的回车符，会被自动跳过，不会被误读 
	int n2=0;//需要手动吃回车的情况
	//  getchar()、scanf("%c", &c)、%[...] 或 fgets 读单个字符或整行时，它们不会跳过空白，前一个 scanf("%d") 留下的 \n 会被第一个读到；此时用 scanf(" %c", &c)（%c 前加一个空格）或循环 getchar()清掉。
	//	用 gets（已废弃）时，残留的换行会让它直接读到空行。
	scanf("%d",&n2);
	int num2[n2];
	for(int i=0;i<n2;i++){
		scanf("%d",&num2[i]);
	}
	int temp[n1>n2?n1:n2]; // 【错误】temp容量仅max(n1,n2)，但每个相等元素对都会写入，x最多可达n1*n2；如两组均为[1,1]会写4项而容量仅2。应写入前去重或按匹配对总数配置容量。
	int x=0; 
	for(int i=0;i<n1;i++){
		for(int j=0;j<n2;j++){
			if(num1[i]==num2[j]){
				temp[x]=num1[i];
				x++;
			}
		}
	}
	for(int i=0;i<x;i++){		
		int flag=1;		
		for(int y=0;y<i;y++){			
			if(temp[i]==temp[y]){
				flag=0;				
				break;
			}
		}		
		if(flag==1){			
			printf("%d#",temp[i]);
		}
	}
	return 0;	
}
