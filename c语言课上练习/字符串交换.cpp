#include<stdio.h> 
#include<string.h>
int main()
{
	
	int i,j;
	char name[5][10]={"Sarah","John","Mike","Wuyifan","Kate"};
	char str[10];
	for(i=0;i<4;i++){
		for(j=0;j<4-i;j++){
			if(strcmp(name[j],name[j+1])==1){ // 【错误】strcmp的正返回值不保证为1，多数逆序对不会进入交换分支，应判断返回值大于0
				strcpy(str,name[j]);
				strcpy(name[i],name[j+1]); // 【错误】冒泡排序正在交换j和j加1两行，却覆盖了name[i]，应写入name[j]
				strcpy(name[j+1],str);
			}
		}
	}
	for(i=0;i<5;i++){
		printf("%s",name); // 【错误】循环输出未使用i索引，传入的是整个二维数组表达式而不是当前姓名行，应输出name[i]
	}
	return 0;
}
