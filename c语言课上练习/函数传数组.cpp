#include<stdio.h>
int arraysum(int a[10]){//(int a[],int n)前一个表示数组首地址，后一个表示数组大小 
	//printf("%d",sizeof(a))打印数字32位系统 4,64位系统是8，所以以数组为参数的时候只拷贝了数组的首地址 
	int i,sum=0;
	for(i=0;i<10;i++){
		sum=sum+a[i];
	}
	//a[1]=100;数组里的数字真的会改变 
	return sum;
}
int main()
{
	int a[10]={1,2,3,4,5,6,7,8,9,10};
	printf("%d\n",arraysum(a));
	return 0;
}
