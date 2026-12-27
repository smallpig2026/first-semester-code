#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main()
{
	int size=10;//下面是动态数组 
	int *num=(int*)malloc(size*4);//定义了一个指向int类型的指针，指针名叫num，存的是向堆区申请的40字节块的首地址 // 【风险】初始 malloc 未判空，分配失败后第 25 行会写空指针；使用前必须检查 num
	//malloc函数如果成功申请内存，返回值是内存块的首地址，如果没有申请成功，则返回一个空指针
	int count=0;//用户已输入的个数
	while(1){
		int n=0;
		scanf("%d",&n);
		if(n==0)
		break;
		if(count==size){
			int *p=(int*)malloc((size+10)*4); // 【风险】扩容 malloc 未判空，失败时 memcpy 会写入空指针且旧块随后被释放；失败时应保留旧 num 并安全退出
			 memcpy(p,num,size*4);//原数据复制到新的数组中；
			free(num); 
			num=p;//指向新内存
			size=size+10;//更新大小
			//直接让原指针指向新的内存块，那原来的内存块就会丢失控制权，它就会一直存在于内存之中，直到程序关闭才会被回收，这个叫做内存泄露 
			//在这个循环中做的次数越多，内存泄露的就越多，称作“动态浪费” 
			//当一块动态申请的内存不需要时，我们应该去释放它。 
		}
		num[count++]=n;
	} 
	 
	return 0;  // 【风险】返回前未 free(num)；本短进程退出时由操作系统回收，影响较低，但复用到长生命周期程序会泄漏
}
