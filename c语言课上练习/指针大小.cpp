#include<stdio.h>
int main()
{
	float *p1;
	char *p2;
	int *p3;
	double *p4;
	printf("%d\n",sizeof(p1)); // 【错误】sizeof返回size_t，与%d的int实参类型不匹配，此处应使用%zu
	printf("%d\n",sizeof(p2)); // 【错误】sizeof返回size_t，与%d的int实参类型不匹配，此处应使用%zu
	printf("%d\n",sizeof(p3)); // 【错误】sizeof返回size_t，与%d的int实参类型不匹配，此处应使用%zu
	printf("%d\n",sizeof(p4));//32位系统4字节，64位系统8字节  // 【错误】sizeof返回size_t，与%d的int实参类型不匹配，此处应使用%zu
	return 0;
}
