#include<stdio.h>
int main()
{
	for(int n=1;n<200;n++){
		if(n%2==1&&n%3==2&&n%5==4&&n%6==5&&n%7==0){
			printf("%d\n",n);
			break;
		}
	}
	return 0;
}
