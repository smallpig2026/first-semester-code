#include<stdio.h>
int main()
{
	printf("大马    中马    小马\n");
	for(int i=1;i<100;i++){
		for(int j=1;j<100;j++){
			for(int k=1;k<100;k++){
				if(i*3+j*2+k/2==100&&i+j+k==100&&k%2==0){
					printf("%-8d%-8d%-8d\n",i,j,k);
				}		
			}
			
		}
	}
	return 0; 
}
