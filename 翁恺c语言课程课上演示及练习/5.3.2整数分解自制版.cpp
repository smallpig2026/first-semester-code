#include<stdio.h>
int main()
{
	int a;
	int d=1;
	int count=0;
	int temp;
	printf("您输入的数字是：");
	scanf("%d",&a); // 【风险】输入失败时 a 未初始化，后续位数及位权计算行为无定义；须检查 scanf 返回值。
	temp=a;
	while(a>0){ // 【未完成】当前仅处理正整数，0 和负数不会输出数字；需先明确这些输入的预期格式，再补相应边界处理。
		a=a/10;
		count++;	
	} 
	for(int j=0;j<(count-1);j++){	
		d=d*10;
	}
	for(int s=0;s<count;s++){
		printf(" %d ",temp/d);
		temp=temp%d;
		d=d/10;		
	}
	return 0;	
}
/*思路是通过计算最高位位数，从而计算最高位位权，然后通过取余，降低位权，逐个提取数字，正序输出。其中可优化的部分是
后半部分每计算出一段数字，存入数组，增加下标，最后将数组中的数据正序输出。还有没有考虑输入数字是0和负数的情况。 */ // 【补完】补上块注释结束符。 
