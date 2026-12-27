#include<stdio.h> 
#include<string.h>
void dealwithString(char s[],char t[])
{
	int j=0;
	for(int i=0;i<strlen(s);i++){
		if(s[i]%2==0){
			t[j]=s[i];
			j++; 
		}
	}
	t[j]='\0';
	printf("%s\n",t);
}
int main()
{
	char s[100];
	char t[100];
	int i=0;
	while(i<100&&scanf("%c",&s[i])==1&&s[i]!='\n'){
		i++;
	}
	dealwithString(s,t); // 【错误】调用前未给 s 写 '\0'，第 6 行 strlen 会读取未初始化数据并可能越界，应预留空间并补终止符
	return 0;
}
