#include<stdio.h>
#include<string.h> 
int main()
{
	char a[100]="Hello";
	char b[10]="world";
	int i=0,j=0;
	while(a[i]!='\0'){
		i++;
	}
	while(b[j]!='\0'&&i<100){
		a[i]=b[j];
		i++;
		j++;
	}
	a[i]='\0';
	printf("%s\n",a);
	return 0; 
}
