#include<stdio.h> 
int main() 
{
	int n=0;
	scanf("%d",&n);
	double a[n];//因为最后输出max，min的时候用的是保留两位小数的浮点数，所以定义数组的时候应该用double类型 
	double sum=0.0;
	double average=0.0;
	for(int i=0;i<n;i++){
		scanf("%lf",&a[i]);
	}
	for(int i=0;i<n;i++){
		sum=sum+a[i];
	}
	average=sum/n;
	int temp=0;
	for(int i=0;i<n;i++){
		for(int j=0;j<(n-1);j++){
			if(a[j]>a[j+1]){
					temp=a[j+1];  // 【错误】temp 为 int，而数组元素为 double，交换时会把非整数成绩截断，应将 temp 改为 double。
					a[j+1]=a[j];
					a[j]=temp;	
			}
			
		}
	} 		
	printf("average = %.2f\n",average);
	printf("max = %.2f\n",a[n-1]);//注意此处不能写a[n]实际下标是n-1； 
	printf("min = %.2f\n",a[0]);
	return 0;	
}
