#include<stdio.h> 

int main()
{
	int a[100],n,m;
	int *p=a;//定义了一个指向int类型的指针变量p，他指向了数组的首地址 
	scanf("%d",&n); // 【风险】未限制n的范围，n为0时第12行取模除零，n大于100时输入循环会写越界
	for(p=a;p<a+n;p++){//变量p指向数组a首地址，然后一步步+1右移 进行数组元素的输入 
		scanf("%d",p);
	}
	scanf("%d",&m);//输入右移位数 
	m=m%n;//进行循环位置的计算 
	for(p=a+n-m;p<a+n;p++){
		printf("%d ",*p);
	}
	for(p=a;p<a+n-m;p++){
		printf("%d ",*p);
	}
	return 0;
}
