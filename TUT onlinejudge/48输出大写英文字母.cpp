#include<stdio.h>
int main()
{
	char a[80];
	int i=0;
	char b[80];
	int x=0;
	int flag=0;
	while(i<80&&scanf("%c",&a[i])==1){
		i++;
		int ch=getchar();
		while(ch==' '||ch=='\t'){
			ch=getchar();
		} 
		if (ch=='\n'||ch==EOF) 
			break;    
		ungetc(ch,stdin);
	}
	for(int j=0;j<i;j++){
		if(a[j]>='A'&&a[j]<='Z'){
		int seen=0;                      /* ← 新增：假设没出现过 */
			for(int k=0;k<x;k++){            /* ← 在已有的 b 里找一遍 */
				if(b[k]==a[j]){
					seen=1;                  /* 找到过 */
					break;
				}
			}
			if(seen==0){                     /* 真的没出现过才收 */
				b[x]=a[j];
				flag=1;
				x++;
			}
		}
	}
	if(flag==1){
		for(int j=0;j<x;j++){
			printf("%c",b[j]);
		} 
	}else{
		printf("Not Found");
	}
	return 0;
}
