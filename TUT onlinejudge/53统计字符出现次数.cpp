#include<stdio.h>
int main()
{
	char a[81];
	int i=0;
	while(i<81&&scanf("%c",&a[i])==1&&a[i]!='\n'){
		i++;
	}//注意当输入完一段字符后，按下回车键，因为scanf（“%c”）所以是先读进来再判断，回车已经进入数组了，并且数组的输入也已经结束了 
	char n;
	int count=0;
	scanf("%c",&n);
	for(int j=0;j<i;j++){
		if(a[j]==n){
			count++;
		}
	}
	printf("%d",count);
	return 0;
}
