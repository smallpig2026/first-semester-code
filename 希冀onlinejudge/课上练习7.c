#include<stdio.h>
int main()
{
	int a=0,b=0;
	int i=0,j=0;
	int max=0,min=0;
	int Flag=0;
	scanf("%d %d",&a,&b);
	if(a>b){
		max=a;
		min=b;
		for(i=min;i>=2;i--){
			if(max%i==0&&min%i==0){
				Flag=1;
				break;
			}
		}
		if(Flag==1){
			printf("%d",i);
		}else{
			printf("%d",1);
		}
		printf(" %d\n",i*(max/i)*(min/i)); // 【风险】若一个操作数为 0，i==0，此处会除以 0；第 40 行同理，需先特判零
		return 0;
		
	}else if(a<b){
		max=b;
		min=a;
		for(j=min;j>=2;j--){
			if(max%j==0&&min%j==0){
				Flag=1;
				break;
			}
		}
		if(Flag==1){
			printf("%d",j);
		}else{
			printf("%d",1);
		}
		printf(" %d\n",j*(max/j)*(min/j));
		return 0;
	}else if(a==b){
		printf("%d %d\n",a,a);
		return 0;
	}
	return 0;
}

