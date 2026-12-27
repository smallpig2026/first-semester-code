#include<stdio.h>
int main()
{
	int upper_case=0;
	int lower_case=0;
	int digit=0;
	int space=0;
	int other=0;
	char line1[80];
	char line2[80];
	char line3[80];
	int i=0;
	while(i<80&&scanf("%c",&line1[i])==1&&line1[i]!='\n'){ // 【风险】任一行达到 80 个非换行字符时未消费行尾，后续两轮会错位，第 28、43 行同理
		if(line1[i]>='A'&&line1[i]<='Z'){
			upper_case++;
		}else if(line1[i]>='a'&&line1[i]<='z'){
			lower_case++;
		}else if(line1[i]>='0'&&line1[i]<='9'){
			digit++;
		}else if(line1[i]==' '){
			space++;
		}else{
			other++;
		}
		i++;
	}
	i=0;
	while(i<80&&scanf("%c",&line2[i])==1&&line2[i]!='\n'){
		if(line2[i]>='A'&&line2[i]<='Z'){
			upper_case++;
		}else if(line2[i]>='a'&&line2[i]<='z'){
			lower_case++;
		}else if(line2[i]>='0'&&line2[i]<='9'){
			digit++;
		}else if(line2[i]==' '){
			space++;
		}else{
			other++;
		}
		i++;
	}
	i=0;
	while(i<80&&scanf("%c",&line3[i])==1&&line3[i]!='\n'){
		if(line3[i]>='A'&&line3[i]<='Z'){
			upper_case++;
		}else if(line3[i]>='a'&&line3[i]<='z'){
			lower_case++;
		}else if(line3[i]>='0'&&line3[i]<='9'){
			digit++;
		}else if(line3[i]==' '){
			space++;
		}else{
			other++;
		}
		i++;
	}
	printf("upper case:%d\n",upper_case);
	printf("lower case:%d\n",lower_case);
	printf("digit:%d\n",digit);
	printf("space:%d\n",space);
	printf("other:%d\n",other);
	return 0;
}
