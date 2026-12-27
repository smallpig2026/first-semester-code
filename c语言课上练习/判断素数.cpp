#include<stdio.h>
int main()
{
	int a;
	int temp; // 【错误】temp可能从未赋值却在第13行参与比较，例如输入2时会读取未初始化变量，产生未定义行为
	printf("您输入的数字是：");
	scanf("%d",&a);
	for(int i=2;i<a;i++){
		if(a%i==0)
		temp=i;
			break; // 【错误】break不在if语句内，a大于2时循环无论是否找到因子都只检查i等于2便退出
	}
	if(temp<a) // 【错误】找到因子时temp小于a，却会进入素数输出分支，判断方向颠倒，例如4会被误判为素数
		printf("%d 是一个素数",a);
	else
		printf("%d 不是素数",a);
	return 0; 
	
	
	
	
	
}
