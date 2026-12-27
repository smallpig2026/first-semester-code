#include<stdio.h>
int main()//看一个数二进制的形式 
{
	 int number;
	 scanf("%d",&number); // 【风险】输入失败时 number 未初始化，后续位运算会读取不确定值；须检查 scanf 返回值。
	 unsigned mask=1u<<31; // 【风险】这里假定 unsigned 为32位；如需可移植地输出全部位，应结合 CHAR_BIT 和 sizeof mask 构造最高位掩码。
	 for(;mask;mask>>=1){
	 	printf("%d",number&mask?1:0);
	 }
	 printf("\n");
	 return 0;
}
