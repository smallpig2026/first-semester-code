#include<stdio.h> 
int main()
{
	int x=0;
	scanf("%d",&x);
	int units=x%10; 
	int tens=(x/10)%10;
	int hundreds=x/100;
	printf("%d %d %d",units,tens,hundreds);
	return 0;
	
	
	
}
