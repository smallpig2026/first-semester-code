#include<stdio.h>
#include<string.h> 
int main()
{
	char n[20];
	int x=1;
	fgets(n,20,stdin);
	int len=strlen(n);
	int num[len];
	for(int i=0;i<len;i++){
		if(n[i]>='A'&&n[i]<='F'){
			num[i]=n[i]-'A'+10;
		}else if(n[i]>='a'&&n[i]<='f'){
			num[i]=n[i]-'a'+10;	
		}else if(n[i]>='0'&&n[i]<='9'){
			num[i]=n[i]-'0';
		}
	}
	int sum=0;
	for(int i=1;i<=(len-2);i++){
		x=x*16;
	}
	for(int i=0;i<=(len-2);i++){ // 【错误】len减2假定输入一定含换行，无换行的合法输入FF会丢掉末位并输出15而非255，应先按实际字符处理末尾换行
		sum=sum+num[i]*x; // 【风险】非十六进制字符没有对应赋值分支，此处可能读取未初始化的num[i]，例如输入G1并换行即可触发
		x=x/16;
	}
	printf("%d\n",sum);
	return 0; 
}
