#include<stdio.h>
#include<string.h>

int main()
{
	char str[10];
	fgets(str,10,stdin); 
	//scanf("%s",str);//scanf使用%s读取字符串时，遇到空格（或换行符，制表符）就会停止读取 
	int i;
	for(i=0;str[i]!=0;i++){
		continue;
	}
	printf("%s",str);
	printf("The length of %s is %d.",str,strlen(str)); // 【错误】strlen返回size_t，与%d要求的int类型不匹配，此处应使用%zu
	return 0;
}
