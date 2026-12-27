#include<stdio.h> 
#include<string.h>
int main()
{
	char a[5][81]; 
	for(int i=0;i<5;i++){
		scanf("%s",a[i]);
	} 
	printf("After sorted:\n");
	char temp[81]={'\0'};
	for(int j=0;j<5;j++){
		for(int i=0;i<4;i++){
			if(strcmp(a[i],a[i+1])>0){
				strcpy(temp,a[i]);
				strcpy(a[i],a[i+1]);
				strcpy(a[i+1],temp);
			}
		} 
	}
	for(int i=0;i<5;i++){
		printf("%s\n",a[i]);
	}
	return 0; 
}
