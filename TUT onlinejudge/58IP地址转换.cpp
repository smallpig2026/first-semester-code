#include<stdio.h> 
int main()
{
	char a[33];
	scanf("%32s",a);//scanf（“%32s”，&a）；类型不对，数组名本身就是地址，普通变量名不是地址 
	int x=128;//
	int b[4]={0};//读未初始化的变量是未定义行为，第一次执行b[j]里是栈上的垃圾值； 
	int j=0;
	for(int y=0;y<=3;y++){
		x=128;
		for(int i=(y*8);i<((y+1)*8);i++){	
		b[j]=b[j]+x*(a[i]-'0');	
		x=x/2;
		}
		j++;
	}
	for(int i=0;i<4;i++){
		printf("%d",b[i]);
		if(i!=3){
			putchar('.');
		}
	}
	return 0;	
}
