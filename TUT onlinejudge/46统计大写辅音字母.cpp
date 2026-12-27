#include<stdio.h>
int main()
{
	char a[81];
	int i=0;
	while(i<81&&scanf("%c",&a[i])==1&&a[i]!='\n'){
		i++;
	} 
	int count=0; 
	for(int j=0;j<i;j++){
		if(a[j]!='A'&&a[j]!='E'&&a[j]!='I'&&a[j]!='O'&&a[j]!='U'){
			if((a[j]>'A')&&(a[j]<='Z'))
			count++;			
		}
	}
	printf("%d",count);
	return 0;
}
/*%c是不会自动跳过前导空白的的常用转换说明符
若想跳过空白，需要在%c前加一个空格，在格式串中
空白表示跳过任意数量的空白字符包括零个；在%和c
之间输入数字代表只读字符数量。*/ 
//%d %i %u %f %lf %s %x %o都跳过前导空白。 
//%s读入一个c字符串会在末尾自动补'\0'； 
//%c读入回车，%s遇到空白字符就停 
