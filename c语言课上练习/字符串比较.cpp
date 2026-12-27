#include<stdio.h>
#include<string.h>
int main()
{
	char str1[10],str2[10];
	char str[10]={'\0'};//字符串的初始化 
	int i; 
	scanf("%s%s",str1,str2); // 【风险】两个10字节数组的输入均未限制宽度，超过9个字符会溢出，应使用%9s
	if(strcmp(str1,str2)==1){ // 【错误】strcmp只保证返回正数、零或负数，不保证正数恰为1；比较是否大于应判断返回值大于0
		printf("%s %s\n",str2,str1); // 【错误】输出只位于交换分支内，已有序、相等或strcmp正值不为1时都不会输出任何结果
		/*for(i=0;i<=strlen(str1);i++){
			str[i]=str1[i];
		}
		for(i=0;i<=strlen(str2);i++){
			str1[i]=str2[i];
		} 
		for(i=0;i<=strlen(str);i++){
			str2[i]=str[i];
		} */
		//运用strcpy函数对字符串进行交换； 
		strcpy(str,str1);
		strcpy(str1,str2);
		strcpy(str2,str); 
	}
	
	return 0;
}
