#include<stdio.h> 
int main()
{
	int i=0;
	printf("%0x%x\n",&i); // 【错误】两个 %x 都要求 unsigned int，实际却只传了一个 int*，类型不符且缺少一个实参；打印地址应改用 %p。
	printf("%p\n",&i);
	int a[10];
	printf("%p\n",&a);
	printf("%p\n",a);
	printf("%p\n",a[0]); // 【错误】a[0] 和下一行 a[1] 都是未初始化的 int，不能传给 %p；若打印元素地址，应使用 &a[0]、&a[1] 并转为 void*。
	printf("%p\n",a[1]);
	return 0;
}
