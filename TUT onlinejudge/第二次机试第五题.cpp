#include<stdio.h> 
int main()
{
	int n,value;
	int temp;
	int flag=1;
	scanf("%d %d",&n,&value);
	int a[n];
	int MEX; // 【错误】MEX 只在发现相邻差大于 1 时赋值；无间隔或 n 为 1 时会未初始化即输出，应补全该情况的赋值分支。
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	for(int i=0;i<n;i++){
		if(a[i]>value){
			while(a[i]>value){
				a[i]=a[i]-value;
			}
		}
	}
	for(int i=0;i<n;i++){
		for(int j=0;j<(n-1);j++){
			if(a[j]>a[j+1]){
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}			
	}	
	for(int i=0;i<n;i++){
		for(int j=0;j<(n-1);j++){
			if((a[j+1]-a[j])>1){
				MEX=a[j]+1;
				flag=0;
				break;
			}
		}
		if(flag==0){
			break;
		}
	}
	printf("%d",MEX);
	return 0;
	
}
