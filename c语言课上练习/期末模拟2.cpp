#include<stdio.h> 
int main()
{
	int n=0;
	for(int i=1;i<9;i++){
		for(int j=1;j<9;j++){
			n=i*1000+i*100+j*10+j;
			for(int x=1;x<100;x++){
				if(n==x*x){
					printf("%d\n",n); 
				}
			}
		}
	}
	return 0;
}

