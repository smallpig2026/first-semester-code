#include<stdio.h> 
#include<string.h>
int main()
{
	char str[100];
	int i=0;
	int upper_count=0;
	int lower_count=0;
	int number=0;
	printf("请输入一串字符：");
	scanf("%s",&str); // 【风险】%s未限制宽度，输入超过99个字符会溢出str；应使用%99s并直接传str，&str的类型也不符合%s要求
	for(i=0;i<strlen(str);i++){
		if(str[i]>='A'&&str[i]<='Z')
			upper_count++;
		if(str[i]>='a'&&str[i]<='z')
			lower_count++;
		if(str[i]>='0'&&str[i]<='9')
		number++;
	}
	printf("upper_count:%d\n",upper_count);
	printf("lower_count:%d\n",lower_count);
	printf("number:%d",number);
	
		
	return 0;
	
}
