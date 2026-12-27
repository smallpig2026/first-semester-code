#include<stdio.h>
int main()
{
	char word[20];
	int key=0;
	int i=0;
	while(i<20&&scanf("%c",&word[i])==1&&word[i]!='\n'){ // 【错误】读满20个非换行字符后i==20，行10写word[20]越界；应改为i<19，为末尾NUL留空间。
		i++;
	}
	word[i]='\0';
	scanf("%d",&key);
	for(int j=0;j<i;j++){
		if(word[j]>='A'&&word[j]<='Z'){
			word[j]=(word[j]+key)%26; // 【错误】直接对ASCII码取模，未先减'A'再加回字符基值；即使key为0也会破坏原文。大写应按(word[j]-'A'+key%26+26)%26+'A'计算。
		}else if(word[j]>='a'&&word[j]<='z'){
			word[j]=(word[j]+key)%26; // 【错误】小写也不能直接对ASCII码取模；应以'a'为基值，按(word[j]-'a'+key%26+26)%26+'a'计算。
		}
	}
	printf("%s",word);
	return 0;
}
