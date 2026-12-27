#include<stdio.h> 
int main()
{
	int l1,b1,l2,b2,l3,b3;
	scanf("%d %d %d %d %d %d",&l1,&b1,&l2,&b2,&l3,&b3);
	if((b1==b2&&b2==b3&&b1==b3)&&(l1+l2+l3==b1)){
		printf("YES");
	}
	
	return 0;
	
	
	
	
	
	
}
