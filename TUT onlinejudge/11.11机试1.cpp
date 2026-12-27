#include<stdio.h> 
int main()
{
	int n=0;
	int count=0;
	int temp=0; 	
	scanf("%d",&n); 
	char a[n];
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]); // 【错误】a是char数组，但%d要求int指针，会按int宽度写入char元素，造成未定义行为并可能越界；应使用int数组。
	}
	for(int j=0;j<n;j++){
		count=0;
		temp=j;
		if(j==0){
			printf("%d",0);
		}else{
			for(temp;temp>=1;temp--){
				if(a[j]>a[temp-1]){
				count++;
			}		
		}
		printf(" %d",count);
	  }
	}
	
	return 0;	
}
