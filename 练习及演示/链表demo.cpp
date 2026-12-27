#include<stdio.h>    
#include<stdlib.h>
typedef struct node
{
	int data;
	struct node *next;
}node;

node *create_node(int n)
{
	node *p=(node *)malloc(sizeof(node));
	if(p==NULL)
	{
		printf("节点空间开辟失败\n");
		return NULL;
	}
	p->data=n;
	p->next=NULL;
	return p;
}
int main()
{
	node *p1=create_node(1);
	node *p2=create_node(2);
	node *p3=create_node(3);
	node *p4=create_node(4);
	p1->next=p2; // 【风险】p1、p2、p3 未判空便在本行及后两行解引用，分配失败会空指针访问；链接前应检查并清理已建节点
	p2->next=p3;
	p3->next=p4;
	return 0; // 【风险】返回前未释放四个节点；当前短进程退出会由操作系统回收，影响较低，但应遍历链表逐个 free
}
