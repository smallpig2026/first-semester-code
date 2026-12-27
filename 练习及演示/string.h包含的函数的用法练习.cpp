#include<stdio.h> 
#include<string.h>
int main()
{
	char a[]="hello";
	a[strcspn(a,"o")]='h';//等价于a[4]='h'; strcspn函数的第一个参数是要搜索的字符串，第二个参数是要搜索的字符
	//该函数的返回值是要搜索字符的下标或者是该字符前一共有多少字符。
	//这样做是比较安全的，一个新手近似写法是a[strlen(a)-1]='\0';若输入没有换行，比如ctrl+z直接结束输入，
	//那么这样做会删掉最后一个正常字符，空串时还会越界。 
	printf("%d\n",strcspn(a,"o")); // 【错误】strcspn 返回 size_t，%d 要求 int，格式不匹配会产生未定义行为，应使用 %zu
	printf("%s\n",a);
	int len=strlen(a);
	printf("%d\n",len); //strlen函数计算的是可见字符的数量，其遇到'\0'就停止。strlen函数计算的是字节数
						//在UTF-8标准下，一个汉字是三个字节
	printf("%d\n",strlen("你好")); //输出是4，不是6，非UTF-8编码，而是GBK。 // 【错误】strlen 返回 size_t，%d 要求 int，格式不匹配会产生未定义行为，应使用 %zu
	printf("%c\n",strchr(a,'e'));//strchr返回的是指向该字符的指针，需要按需求选择格式符  // 【错误】strchr 返回 char 指针，不能直接传给 %c；应判空后解引用输出字符，或改用 %p 输出地址
	return 0;
}
