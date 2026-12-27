#include<stdio.h>
#include<string.h>
int main()
{
	char x;//字符类型 
	char *y;//是指向char的指针类型
	char **z;//是“指向char的指针”的指针类型
	char *p;//p是指针，指向char*；
	//*改变了格式,*有时是声明的一部分，有时是一种运算符：解引用 
	printf("%d\n",sizeof(char));//1 // 【错误】sizeof 返回 size_t，%d 与实参类型不匹配，应使用 %zu
	printf("%d\n",sizeof(char *));//8 // 【错误】sizeof 返回 size_t，%d 与实参类型不匹配，应使用 %zu
	printf("%d\n",sizeof(char **));//8 // 【错误】sizeof 返回 size_t，%d 与实参类型不匹配，应使用 %zu
	/*补充：typedef是关键字，不能算是函数， 
	主要作用是给已有类型起一个新的别名，
	给基本类型起名，给结构体起名，给函数指针起名
	给数组类型起别名*/ 
	return 0;
}
