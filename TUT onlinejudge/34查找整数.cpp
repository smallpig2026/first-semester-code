#include<stdio.h>
int main() 
{
	int a=0,b=0;
	scanf("%d %d",&a,&b);
	int c[100];
	int i=0;
	int temp=-1;
	while(i<100&&scanf("%d",&c[i])==1){
		i++;
		int ch = getchar();
    	while (ch == ' ' || ch == ' \t')     /* 跳过数字之间的空格 */ // 【错误】' \t'是多字符常量而不是制表符，无法按预期判断Tab；此处应使用'\t'。
        	ch = getchar();
    	if (ch == '\n' || ch == EOF) break; /* 读到换行 →a 这一行结束了 */
    	ungetc(ch, stdin);                  /* 不是换行，把这个字符"还回去" */	
	}
	
	for(int j=0;j<i;j++){
		if(c[j]==b){
			temp=j;
			
		}
	}
	if(temp==-1){
		printf("Not Found\n");	
	}else{
		printf("%d",temp);
	
	}
	return 0;
}
