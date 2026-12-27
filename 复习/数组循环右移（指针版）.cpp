#include<stdio.h>
int main()
{
	int n=0;
	scanf("%d",&n);
	int num[n];
	int *p=num;
	for(int *q=p;q<p+n;q++){//指针遍历读入 
		scanf("%d",q);
	}
	int m;
	scanf("%d",&m);
	m=m%n;
	for(int i=0;i<m;i++){//控制移位次数 
		int last=*(p+n-1);//先存最后一个元素 
		for(int *q=(p+n-1);q>p;q--){
			*q=*(q-1);
		}
		*p=last;
	}
	for(int i=0;i<n;i++){
		printf("%d ",num[i]);
	}
	return 0;
}
