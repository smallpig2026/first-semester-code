#include<stdio.h>
int main()
{
	double k,f,c;
	scanf("%lf",&c);
	f=(c-32.0)/1.8; // 【错误】输出已把c标为摄氏度、f标为华氏度，本公式却执行华氏转摄氏；应为f等于c乘1.8再加32
	k=c+273.16; // 【错误】摄氏度转开尔文应加273.15，当前结果固定多出0.01开尔文
	printf("%.2fC %.2fF %.2fK",c,f,k);
	return 0;
	
	
	
	
	
	
}
