#include<stdio.h>

// 【补完】实现整数四则运算，并处理除零和非法运算符。
int main()
{
	int a=0,b=0;
	char op=0;
	if(scanf("%d %d %c",&a,&b,&op)!=3){
		return 0;
	}
	switch(op){
		case '+':
			printf("%d\n",a+b);
			break;
		case '-':
			printf("%d\n",a-b);
			break;
		case '*':
			printf("%d\n",a*b);
			break;
		case '/':
			if(b==0){
				printf("Divided by zero!\n");
			}else{
				printf("%d\n",a/b);
			}
			break;
		default:
			printf("Invalid operator!\n");
			break;
	}
	return 0;
}
