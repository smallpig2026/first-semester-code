#include<stdio.h>
int main(){
	char word[]="Hello world!";//如果是char* word那么不可修改. 
	word[0]='B';
	printf("%c",word[0]);
	return 0;
}
