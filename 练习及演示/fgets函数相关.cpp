#include<stdio.h> 
int main()
{
	//char *fgets(char *s,int n,FILE *stream);
	//从stream里读字符放进s中
	//最多读n-1个字符（第二个参数是缓冲区大小，而不是要读多少）
	//遇到'\n'就停，并且把它存进去
	//遇到EOF就停
	//读完后自动在末尾补'\0'
	//成功返回s，一个字符都没读到就遇到EOF或出错，返回NULL
	char ch[100];
	int length=0;
	if(fgets(ch,sizeof(ch),stdin)!=NULL){
		while(ch[length]!='\0'&&ch[length]!='\n')
			length++;
		ch[length]='\0';
		printf("%s\n",ch);
	}//只读一行，按下回车就输出 
	return 0;
}
