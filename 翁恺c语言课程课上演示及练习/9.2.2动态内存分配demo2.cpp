#include<stdio.h>
#include<stdlib.h>
int main(void)
{
	void* p;
	int cnt=0;
	while((p=malloc(100*1024*1024))){ // 【演示风险】本例故意持续分配至失败以观察容量，会消耗大量内存或提交空间，只宜在受控环境运行。
		cnt++;
	}
	printf("分配了%d00MB的空间\n",cnt);
	
	return 0;
	

	
}
