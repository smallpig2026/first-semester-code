#include<stdio.h>
int main()
{
	 int n=0;
	 int a1=1,a2=1;
	 int a3=2;
	 int t=0;
	 scanf("%d",&n);
	 if(n>=1&&n<4){
	 	switch(n){
			case 1:printf("%12d",a1);
					break;
			case 2:printf("%12d%12d",a1,a2);
					break;
	    	case 3:printf("%12d%12d%12d",a1,a2,a3);
					break; 
		}
	}else if(n>=4){
		printf("%12d%12d%12d",a1,a2,a3);
	 for(int i=4;i<=n;i++){
	 	if(i>4){
	 		t=a3-a2;
	 		a2=t;	
		 }
		a3=a3+a2;
		printf("%12d",a3); 
		if(i%4==0){
			putchar('\n');
		}
	 }    
	}  
	return 0;
}
