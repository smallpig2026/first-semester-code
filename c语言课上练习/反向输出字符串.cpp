#include<stdio.h>
#include<string.h>
int main()
{
	int i=0;
	char str[10];
	fgets(str,10,stdin);//fgets会读入回车符'\n' 
	for(i=0;str[i]!='\0';i++){
		continue;
	}
	for(int j=(i-1);j>=0;j--){
		printf("%s",str); // 【错误】逆序循环未使用j，当前会重复打印整个字符串，应按j逐字符输出str[j]
	}
	return 0;
	
}
