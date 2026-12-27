#include<stdio.h>

/* 【新增 1】把 main 里的逻辑拆成函数，题目要求“写一个函数” */
void output_longest(char string[], int len)
{
	int longest_letter_len=0;
	int longest_start=0;      /* 【新增 2】记录最长单词的起始下标 */
	int idx=0;
	int start=0;
	int i=0;

	while(i<len){
		if((string[i]>='A'&&string[i]<='Z')||(string[i]>='a'&&string[i]<='z')){
			if(idx==0){       /* 【移动 3】原来在循环最开头，现在挪进“是字母”里面 */
				start=i;
			}
			idx++;
		}
		else{                 /* 【修改 4】原来是 if(string[i]==' '||string[i]=='\n') */
			if(idx>longest_letter_len){
				longest_letter_len=idx;
				longest_start=start;   /* 【新增 5】更新长度时，同时记住起点 */
			}
			idx=0;
		}
		i++;
	}

	if(idx>longest_letter_len){    /* 【新增 6】循环结束后补处理最后一个单词 */
		longest_letter_len=idx;
		longest_start=start;
	}

	printf("The longest word is :");        /* 【修改 7】去掉空格和 %d */
	for(i=0;i<longest_letter_len;i++){     /* 【新增 7】逐字符输出单词 */
		printf("%c",string[longest_start+i]);
	}
}

int main()
{
	char string[80];
	int len=0;                /* 【新增 8】替换原来的 int i=0 */

	while(len<80&&scanf("%c",&string[len])==1&&string[len]!='\n'){  /* 【修改 8】i 改成 len */
		len++;
	}

	output_longest(string,len);   /* 【新增 8】调用函数 */
	return 0;
}

