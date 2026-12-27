#include<stdio.h>
int main()
{
	char a[80];
	int i=0;
	int x=0;
	int b[80];
	while(i<80&&scanf("%c",&a[i])!=EOF){
		i++;
		int ch=getchar();
    	while (ch==' ' ||ch=='\t') 
			ch=getchar();  /* 跳过数字之间的空格 */
    	if (ch=='\n'||ch==EOF) 
			break;               /* 换行 = 这一行读完了 */
    	ungetc(ch, stdin);
	}              
	for(int j=0;j<i;j++){
		if(a[j]>='0'&&a[j]<='9'){
			b[x]=a[j];
			x++;
		}
	}
	long long num=0;
	for(int j=0;j<x;j++){
		num=num*10+(b[j]-'0'); /* 每个数字都"接"到整数末尾 */
	}
	printf("%lld\n",num);
//for(int j=0;j<x;j++){
//	printf("%d",b[j]-'0');}逐个打印数字字符不等于转换成一个整数 
	return 0;
}
