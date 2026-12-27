#include<stdio.h>
int main(){
	printf("%d",11.2/2); // 【错误】11.2/2 的类型是 double，与 %d 要求的 int 不匹配，会产生未定义行为；此正数示例可先显式转为 int
	return 0;
}
