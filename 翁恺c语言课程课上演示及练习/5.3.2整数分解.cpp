#include<stdio.h>
int main()
{
	int x;
	int t;
	printf("您输入的数字是：");
	scanf("%d",&x); // 【风险】输入失败时 x 未初始化，后续取模和除法行为无定义；须检查 scanf 返回值。
	do{
		int d=x%10;
		t=t*10+d; // 【错误】t 未初始化即参与乘加，必须先设为0；较大输入的十进制反转还可能使 int 溢出。
		x/=10;
	}while(x>0);
	printf("t=%d\n",t);
	x=t;
	do{
		int d=x%10;
		printf(" %d ",d);
		if(x>=10){
			printf(" ");
		}
		x/=10;
	}while(x>0);
	printf("\n");

	
	return 0;
		
}
/* 这是课上讲解的初始版本，问题是输入700这样的数字最后会输出007. */ // 【补完】补上块注释结束符。 
