#include<stdio.h> 
typedef double d;

d func(d x,int n){
	d a=0,b=1;
	for(int i=1;i<=n;i++){
			a+=b;
			b*=(x/i); 
	}	
	return a;
}
int main(){                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                          
	int n;
	d x;
	scanf("%lf %d",&x,&n);
	printf("%.6lf",func(x,n));
}

