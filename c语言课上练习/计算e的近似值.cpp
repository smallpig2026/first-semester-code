#include<stdio.h>
int main()
{
	int fac=1,i;
	double e=0,item=1;
	for(i=1;item>=1e-6;i++){
		e+=item;
		fac=fac*i;
		item=1.0/fac;
		
	}
	printf("%lf\n",e);
	return 0;
	
	
	
	
}
