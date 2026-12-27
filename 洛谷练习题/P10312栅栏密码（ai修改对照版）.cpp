#include<stdio.h>
int main()
{
	int h=0;
	scanf("%d",&h);
	if(h<1) return 0;              /* 防 h=0 死循环 */
	getchar();
	char string[100];
	int i=0;
	while(i<99 && scanf("%c",&string[i])==1 && string[i]!='\n')   /* 99，不是 100 */
		i++;
	string[i]='\0';

	int j=0;
	int count=1;
	while(string[j]!='\0'){
		if(count%2!=0){
			for(int a=0;a<h&&string[j]!='\0';a++){   /* 加 j 边界 */
				for(int isspace=0;isspace<a;isspace++)
					putchar(' ');
				printf("%c",string[j]);
				j++;
				if(a!=(h-1))
					putchar('\n');
				else
					printf("\033[A");
			}
			count++;
		}else{
			for(int a=1;a<h&&string[j]!='\0';a++){   /* 加 j 边界 */
				for(int isspace=0;isspace<a;isspace++)
					putchar(' ');
				printf("%c",string[j]);
				j++;
				if(a!=(h-1))
					printf("\033[A");
			}
			count++;
		}
	}
	return 0;
}

