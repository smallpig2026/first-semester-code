#include<stdio.h>

// 【补完】分别读取三行，修正停止条件，并统计五类字符。
void count_line(char line[],int *upper_case,int *lower_case,int *digit,int *space,int *other)
{
	int i=0;
	int ch=0;
	while(i<80&&(ch=getchar())!=EOF&&ch!='\n'){
		line[i]=(char)ch;
		if(line[i]>='A'&&line[i]<='Z'){
			(*upper_case)++;
		}else if(line[i]>='a'&&line[i]<='z'){
			(*lower_case)++;
		}else if(line[i]>='0'&&line[i]<='9'){
			(*digit)++;
		}else if(line[i]==' '){
			(*space)++;
		}else{
			(*other)++;
		}
		i++;
	}
	if(i==80&&ch!='\n'&&ch!=EOF){
		while((ch=getchar())!='\n'&&ch!=EOF){
		}
	}
}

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
	count_line(line1,&upper_case,&lower_case,&digit,&space,&other);
	count_line(line2,&upper_case,&lower_case,&digit,&space,&other);
	count_line(line3,&upper_case,&lower_case,&digit,&space,&other);
	printf("upper case:%d\n",upper_case);
	printf("lower case:%d\n",lower_case);
	printf("digit:%d\n",digit);
	printf("space:%d\n",space);
	printf("other:%d\n",other);
	return 0;
}
