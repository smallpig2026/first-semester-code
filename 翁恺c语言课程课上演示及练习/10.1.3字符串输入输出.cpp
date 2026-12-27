#include<stdio.h>
int main()
{
	char word[8];
	scanf("%s",word); // 【错误】word 只能容纳7个字符加终止符，无宽度 %s 会溢出；输入失败还会使后续 %s 读取未初始化数组，应检查 scanf("%7s",word)==1。
	printf("%s\n",word);//%s会跳过前导空白，但遇到空白会中止 
	//不安全，要在%和s中间加限制数字 表示最大允许读入的字符数目
	//char *string;
	//scanf("%s",string);必须要对string进行初始化操作，不然可能指向不好的地方；
	//char buffer[100]="" ;这是一个空的字符串，buffer[0]=='\0';
	//char buffer[]="";这个数组的长度只有1； 
	return 0;
}
