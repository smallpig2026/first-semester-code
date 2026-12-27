#include<stdio.h> 
int main()
{
	char a[80];
	int i=0;
	while(i<80&&scanf("%c",&a[i])!=EOF&&a[i]!='\n'){
		i++;
	}
	for(int j=0;j<i;j++){
		if(a[j]>='A'&&a[j]<='Z'){
			a[j] = 'A' + 'Z' - a[j];
			//a[j]=155-a[j];
		}
	}
	for(int j=0;j<i;j++){
		printf("%c",a[j]);
	}
	return 0;
}
