#include<stdio.h> 
int main()
{
	double sum=1.0;
	double fac=1.0;
	double x=0.0;
	int n=0;
	double temp=0.0;
	scanf("%lf %d",&x,&n);
	temp=x;
	int i=1;
	while(i<=n){
		x=temp;
		fac=1;
		for(int j=1;j<=i;j++){
			if(j!=1){
				x=x*temp;
			}
		}
		for(int j=1;j<=i;j++){
			fac=fac*j;
		}
			sum=sum+x/fac;
		i++;
	}
	printf("%.6f\n",sum);
	return 0;
}
