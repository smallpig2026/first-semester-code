#include<stdio.h>
#include<string.h>
int main()
{
	int n=0;
	scanf("%d",&n);
	char a[n][81];
	for(int i=0;i<n;i++){
		scanf("%s",a[i]);
	}
	printf("The longest is: ");
	int length[n];
	for(int i=0;i<n;i++){
		length[i]=strlen(a[i]);
	}
	char temp[81]={'\0'};
	for(int i=0;i<n;i++){
		for(int j=0;j<(n-1);j++){
			if(length[j]>length[j+1]){
				strcpy(temp,a[j]);
				strcpy(a[j],a[j+1]);
				strcpy(a[j+1],temp); // 【错误】这里只交换字符串而未同步交换 length，后续仍按旧位置长度比较，可能无法把最长字符串排到最后。
				
			}
		}
	}
	for(int i=0;i<=(n-1);i++){
		if(strlen(a[i])==strlen(a[n-1])){
			printf("%s",a[i]);
			break;
		}
	}
	return 0;
}
