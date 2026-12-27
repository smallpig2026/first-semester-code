#include<stdio.h>
int main()
{
	char str[102];
	int i=0;
	while(i<102&&scanf("%c",&str[i])==1&&str[i]!='\n'){
		i++;
	}
	str[i]='\0'; // 【风险】读入102个非换行字符后i等于102，此处会写str[102]而越界，输入循环必须给字符串终止符预留位置
	int num[10]={0};
	int x=0;
	for(int j=0;j<i;j++){
		if(str[j]>='0'&&str[j]<='9'){
			num[x]=str[j]; // 【风险】num只有10个元素且x没有上限检查，输入包含超过10个数字时会越界写入
			x++;
		}
	}
	int y=1;
	for(int j=0;j<(x-1);j++){
		y=y*10;
	}
	int sum=0;
	for(int j=0;j<x;j++){
		sum=sum+(num[j]-'0')*y;
		y=y/10;
	}
	printf("%d\n",sum*4);
	return 0;	
}
