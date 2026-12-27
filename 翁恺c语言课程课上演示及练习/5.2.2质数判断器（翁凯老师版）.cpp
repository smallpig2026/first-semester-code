#include<stdio.h> 
int main()
{
	int a;
	printf("您输入的是：");
	scanf("%d",&a); // 【风险】输入失败时 a 未初始化，后续取模和输出行为无定义；须先确认 scanf 返回1。
	int isPrime=1;
	for(int i=2;i<a;i++){
		if(a%i==0){
			isPrime=0;
			break;
		}
	} 
	if(isPrime=0){ // 【错误】这里把 isPrime 赋为0，条件恒假并总输出“不是质数”；应改为比较，并在修复后明确拒绝 a<2。
		printf("%d是质数",a);
	}else{
		printf("%d不是质数",a); 
	}
	return 0;	
	
}
