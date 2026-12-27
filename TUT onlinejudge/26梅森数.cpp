#include<stdio.h> 
int a(int i){
	int x=1;
	for(int j=1;j<=i;j++){
		x=x*2;
	}
	x=x-1; 
	return x;
}

int main()
{
	int n=0;
	int flag=1;
	scanf("%d",&n);
	if(n<2&&n>=1){
		printf("None");
	}
	for(int i=2;i<=n;i++){
		flag=1;
		for(int j=a(i)-1;j>=2;j--){
			if(a(i)%j==0){
				flag=0;
				break;
			}
		}
		if(flag==1){
		printf("%d\n",a(i));
		}
	}
	return 0;
}
