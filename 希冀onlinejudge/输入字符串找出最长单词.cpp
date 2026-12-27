#include<stdio.h> 

/* 【补完】记录最长单词的位置，处理行末单词，并输出单词本身。 */
void output_longest(char string[],int len)
{
	int longest_letter_len=0;
	int longest_start=0;
	int idx=0;
	int start=0;
	int i=0;
	while(i<len){
		if((string[i]>='A'&&string[i]<='Z')||(string[i]>='a'&&string[i]<='z')){
			if(idx==0){
				start=i;
			}
			idx++;
		}else{
			if(idx>longest_letter_len){
				longest_letter_len=idx;
				longest_start=start;
			}
			idx=0;
		}
		i++;
	}
	if(idx>longest_letter_len){
		longest_letter_len=idx;
		longest_start=start;
	}
	printf("The longest word is :");
	for(i=0;i<longest_letter_len;i++){
		printf("%c",string[longest_start+i]);
	}
}

int main()
{
	char string[80];
	int len=0;
	while(len<80&&scanf("%c",&string[len])==1&&string[len]!='\n'){
		len++;
	}
	output_longest(string,len);
	return 0;
}
