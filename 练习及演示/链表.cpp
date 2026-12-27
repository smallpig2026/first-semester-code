#include<stdio.h>
#include<stdlib.h>
typedef struct Node
{
	int data;
	struct node *next; // 【错误】当前结构体标签是 struct Node，C/C++ 区分大小写；这里的 struct node 是另一种不完整类型，后续链接 Node 指针会不兼容
}Node;

Node *createNode(int d)
{
	Node *p=(Node*)malloc(sizeof(Node));
	if(p==NULL){
		printf("节点内存空间开辟失败\n");
		return NULL;
	}
	p->data=d;
	p->next=NULL;
	return p;
}
int main()
{
	Node *p1=createNode(1);
	return 0; // 【风险】返回前未 free(p1)；当前一次性进程由操作系统回收，影响较低，但复用到长生命周期程序会泄漏
}
