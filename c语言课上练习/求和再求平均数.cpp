#include<stdio.h> 
int main(){
	int n=0;
	double sum=0; 
	double p=0.0;
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		sum=sum+i;
	}
	p=sum/n; // 【风险】n为0或输入失败使n保持0时会除零，计算前需检查scanf返回值并确保n大于0
	printf("%.3f\n",p);
	return 0;
	
	
	
	
	
	
}
