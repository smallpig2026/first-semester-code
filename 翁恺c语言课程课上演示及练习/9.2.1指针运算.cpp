#include<stdio.h> 
int main()
{
	char ac[]={0,1,2,3,4,5,6,7,8,9,-1};
	char* p=ac;
	while(*p!=-1){ // 【风险】该哨兵依赖 char 有符号；若无符号 char，比较会失效并可能越界读取，宜用显式 signed char 或数组尾指针。
		printf("%d\n",*p++);//*的优先级虽然高，但是没有++高，常用于数组类的连续操作。 
	} 
	printf("p+1 =%p\n",p+1);//*p=ac[0];*(p+1)=ac[1];*是单目运算符优先级比加号高所以要加括号。 
	int ai[]={0,1,2,3,4,5,6,7,8,9,};
	int* q=ai;//sizeof(char)=1;sizeof(int)=4;
	printf("q =%p\n",q);
	printf("q+1 =%p\n",q+1);
	int* q1=&ai[6];
	//如果指针运算不指向一片连续的内存空间，那没有意义。 
	printf("q1-q=%d\n",q1-q);  // 【错误】指针差的类型是 ptrdiff_t，不是 int；在64位目标上用 %d 输出类型不匹配，应改为 %td。
	//两个指针相减得到的是两个地址的差除以sizeof（数据的类型） 
	return 0;
}
