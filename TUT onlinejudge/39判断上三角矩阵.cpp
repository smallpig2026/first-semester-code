#include<stdio.h>
int main()
{
	int n=0;
	scanf("%d",&n);
	int flag[n];
	for(int i=0;i<n;i++){
		int j=0;
		scanf("%d",&j);
		int a[j][j];
		for(int x=0;x<j;x++){
			for(int y=0;y<j;y++){
				scanf("%d",&a[x][y]);
			}
		}
		flag[i]=1;
		for(int x=0;x<j;x++){//控制访问第几行 
			for(int y=0;y<x;y++){//控制访问第几列 
				if(a[x][y]!=0){
					flag[i]=0;
				}
			}
		}
	}
	for(int i=0;i<n;i++){
		if(flag[i]==1){
			printf("YES\n");
		}else{
			printf("NO\n");
		}
	}
	return 0;
}
