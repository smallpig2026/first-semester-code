#include<stdio.h>
int main()
{
	char a[80];
	char m;
	int index=-1;
	int i=0;
	scanf(" %c", &m);/* 空格：跳过前导空白 */
	int ch;
	while ((ch = getchar()) != '\n' && ch != EOF);  /* 清空第一行剩下的部分 */
	while(i<80&&scanf("%c",&a[i])!=EOF&&a[i]!='\n'){
		i++;
	} 
	for(int j=0;j<i;j++){
		if(a[j]==m){
			index=j;
		}
	}
	if(index==-1){
		printf("Not Found");
	}else{
		printf("index = %d\n",index); 
	}
	return 0;
}
