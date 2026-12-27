#include<stdio.h> 
int main()
{
	int n=0;
	for(n=0;n<3000;n++){
		if(n%5==1){
			if(n%6==5){
				if(n%7==4){
					if(n%11==10){
						break;
					}
				}
			}	
		}
	} 
	printf("%d\n",n);
	return 0;
}
