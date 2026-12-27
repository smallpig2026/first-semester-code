#include<stdio.h> 
int main()
{
	int n=0;
	int flag=1;
	scanf("%d",&n);
	if(n<2001||n>2100){
		printf("Invalid year!\n");
	}else{
		for(int i=2001;i<=n;i++){
			if((i%4==0&&i%100!=0)||i%400==0){
				printf("%d\n",i);
				flag=0;
			}
		}
		if(flag==1){
			printf("None\n");
		}
	}
	return 0;
	
	
}
