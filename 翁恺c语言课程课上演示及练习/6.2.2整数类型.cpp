#include<stdio.h>
int main()
{
	printf("sizeof(char)=%ld\n",sizeof(char)); // 【错误】sizeof 返回 size_t，L4-L8 的 %ld 在 Win64 均与实参类型不匹配；这些输出应统一使用 %zu。
	printf("sizeof(short)=%ld\n",sizeof(short));
	printf("sizeof(int)=%ld\n",sizeof(int));
	printf("sizeof(long)=%ld\n",sizeof(long));
	printf("sizeof(long long)=%ld\n",sizeof(long long));
	return 0;	
}
