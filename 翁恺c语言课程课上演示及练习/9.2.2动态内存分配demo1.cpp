#include<stdio.h>
#include<stdlib.h>
int main()
{
	int number;
	int* a;
	printf("输入数量");
	scanf("%d",&number); // 【风险】必须先确认输入成功并验证 number 为正；否则未初始化或负数会进入分配和循环计算。
	//int a[number];
	a=(int*)malloc(number*sizeof(int)); // 【风险】乘法需先以 size_t 安全检查，且 malloc 失败后不得写入 a[i]；当前未检查大小溢出和空指针。
	for(int i=0;i<number;i++){
		scanf("%d",&a[i]); // 【风险】每次元素输入都应检查返回值，失败时后续输出会读取未初始化的 a[i]，退出前还需释放已分配内存。
	}
	for(int i=number-1;i>=0;i--){
		printf("%d",a[i]);
	} 
	free(a);
	return 0;
}
