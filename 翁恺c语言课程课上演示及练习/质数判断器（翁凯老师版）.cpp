#include<stdio.h> 
int main()
{
	int a;
	printf("您输入的是：");
	scanf("%d",&a); // 【风险】输入失败时 a 未初始化，后续计算和输出行为无定义；须先确认 scanf 返回1。
	int isPrime=1;
	for(int i=2;i<a;i++){
		if(a%i==0){
			isPrime=0;
			break;
		}
	} 
	if(isPrime=0){ // 【错误】这里是赋值而非比较，条件恒假且所有输入都输出“不是质数”；应改为比较，并在修复后明确拒绝 a<2。
		printf("%d是质数",a);
	}else{
		printf("%d不是质数",a); 
	}
	return 0;	
	
}
/*另外，一些教科书里的做法是最后判断i是否等于a，若i=a，证明走完整个循环 ，即a没有被整除，
判断为质数，否则不是质数。但这种做法是翁凯老师不推荐的，因为这种做法计算量大，耗时，浪费算力。*/ 
