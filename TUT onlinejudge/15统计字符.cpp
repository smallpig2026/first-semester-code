#include<stdio.h>
int main() 
{
	int digit=0;
	int letter=0;
	int blank=0;
	int other=0;
	char a[5];
	char b[5];
	for(int i=0;i<5;i++){
		scanf("%c",&a[i]);
	}
	for(int i=0;i<5;i++){
		scanf("%c",&b[i]);
	}
	for(int j=0;j<5;j++){
		if(a[j]>='0'&&a[j]<='9'){
			digit++;
		}
		else if((a[j]>='A'&&a[j]<='Z')||a[j]>='a'&&a[j]<='z'){
			letter++;
		}
		else if(a[j]==' '||a[j]=='\n'){
			blank++;
		}
		else{
			other++;
		}
	}
	for(int j=0;j<5;j++){
		if(b[j]>='0'&&b[j]<='9'){
			digit++;
		}
		else if((b[j]>='A'&&b[j]<='Z')||b[j]>='a'&&b[j]<='z'){
			letter++;
		}
		else if(b[j]==' '||b[j]=='\n'){
			blank++;
		}
		else{
			other++;
		}
	}
	printf("letter = %d, blank = %d, digit = %d, other = %d\n",letter,blank,digit,other); 
	return 0;
}
