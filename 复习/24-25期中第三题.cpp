#include<stdio.h>
int main()
{
	int str[12]; // 【错误】行6的%c要求char*却传int*，格式参数类型不匹配；每个int仅写一个字节，其余字节未初始化却按int读取。应改为char str[12]。
	int n=0;
	while(n<12&&scanf("%c",&str[n])==1&&str[n]!='\n'){ // 【错误】即使先把str改为char数组，读满12个非换行字符后n==12，行9仍写str[12]越界；应改为n<11。
		n++;
	}
	str[n]='\0';
	int sign=1;
	int j=0;//记录到.的长度 
	for(int i=0;i<n;i++){
		if(str[0]=='-'){ // 【错误】负数时每轮都检查str[0]并continue，sign被重复翻转且小数点永远记录不到；行30还会在sign<0时跳过全部求和。应只处理一次前导负号并从其后的下标开始解析。
			sign=-sign;
			continue;
		}
		if(str[i]=='.'){
			j=i;
		}
	}
	int fac=1; // 【错误】fac为int，小数位权值会整除为0，且初始权值多乘一位10；即使修复输入和符号，1.2仍会算成10，无小数点时j==0也不正确。可改用double并校正权值，或用sscanf解析。
	double sum=0.0;
	if(sign<0){
		j=j-1;
	}
	for(int i=0;i<j;i++){
		fac=fac*10;
	}
	for(int i=0;i<n;i++){
		if(sign<0)
			continue;
		if(str[i]=='.'){
			fac=fac/10;
			continue;
		} 
		sum=(str[i]-'0')*fac+sum;
		fac=fac/10;
	}
	printf("%.6f\n",sum);
	return 0;
}
