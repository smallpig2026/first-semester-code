#include<stdio.h> 
int gcd(int a,int b)
{
	if(b==0){
		return a;
	}
	return gcd(b,a%b);
}
int lcm(int a,int b)
{
	return (a*b)/gcd(a,b);
}
int main()
{
	int a,b,c,d;
	scanf("%d/%d,%d/%d",&a,&c,&b,&d);
	int n1=a*(lcm(c,d)/c)+b*(lcm(c,d)/d);
	int n2=lcm(c,d);
	if (n2 < 0){ 
		n1 = -n1; 
		n2 = -n2;
	}
	if(n1%n2==0){
		printf("%d\n",n1/n2);
		return 0;	
	}else{
		printf("%d/%d",n1/gcd(n1,n2),n2/gcd(n1,n2));
	}
	return 0;
}
