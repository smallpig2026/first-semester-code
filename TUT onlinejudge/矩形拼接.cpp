#include<stdio.h>
int main()
{
	int l1,b1,l2,b2,l3,b3;
	scanf("%d %d %d %d %d %d",&l1,&b1,&l2,&b2,&l3,&b3);
	if((l1==l2&&l2==l3&&l1==l3)&&(b1+b2+b3==l1)){
		printf("YES"); 
	}else if((l1+l2+l3==b1)&&(b1==b2&&b2==b3&&b1==b3)){
		printf("YES");
	}else if((l2==l3)&&(l1+l2==b1)&&(b1==b2+b3)){
		printf("YES");
	}else if((l1==l3)&&(l3+l2==b2)&&(b2==b1+b3)){
		printf("YES");
	}else if((l1==l2)&&(l3+l2==b3)&&(b3==b1+b2)){
		printf("YES");
	}else if((l3==l2)&&(l3+l1==b1)&&(b1==b3+b2)){
		printf("YES");
	}else if((l3==l1)&&(l3+l2==b2)&&(b2==b3+b1)){
		printf("YES");
	}else if((l2==l1)&&(l3+l2==b3)&&(b3==b2+b1)){
		printf("YES");
	}else if(l1==l2+l3&&b2==b3&&b1+b2==l1){
		printf("YES");//此种情况遗漏，而且题目中其实有一些限制条件没有考虑，导致代码有冗余 
	}else{
		printf("NO");
	}
	return 0;
	
	
	
	
	
	
	
	
	
	
	
}
