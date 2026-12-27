#include<stdio.h>
int max(int a,int b){
	int x;
	if(a>b){
		x=a;
	}else{	
		x=b;
	} 
	return x;	//可以设计多个出口但是不好，在修改时会留下隐患。 
}
int max1(int a,int b)
{
	return a>b?a:b; 
}
int main()
{
	int a,b,c;
	a=5;
	b=6;
	c=max1(10,12);
	c=max1(a,b);
	c=max1(c,23);
	c=max1(max1(c,a),5);
	printf("%d\n",max1(a,b));
	max1(23,45);
	return 0;
	
	
}//函数如果放在后面，可以将函数头放在主函数前进行函数声明 
