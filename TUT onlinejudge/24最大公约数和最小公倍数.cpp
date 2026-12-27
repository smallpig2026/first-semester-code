#include<stdio.h>
int main()
{
	int a=0;
	int b=0;
	int min=0,max=0;
	int temp=0; // 【错误】两数互质或较小数为1时temp保持0，后续两个分支均以temp作除数，发生除零；应初始化为1。
	scanf("%d %d",&a,&b);
	if(a>b){
		max=a;
		min=b;
		for(int i=min;i>=2;i--){
			if(max%i==0&&min%i==0){
				temp=i;
				break;
			}
		}
		printf("%d %d\n",temp,temp*(max/temp)*(min/temp));
		return 0;
	}else if(a<b){
		max=b;
		min=a;
		for(int i=min;i>=2;i--){
			if(max%i==0&&min%i==0){
				temp=i;
				break;
			}
		}
		printf("%d %d\n",temp,temp*(max/temp)*(min/temp));
		return 0;
	}else if(a==b){
		
		printf("%d",a);
		printf(" %d\n",a);
	}
	return 0;
}
