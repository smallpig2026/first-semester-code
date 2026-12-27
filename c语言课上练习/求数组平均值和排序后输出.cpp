#include<stdio.h> 
double arrayave(int a[],int n){
	double sum=0.0;
	for(int i=0;i<n;i++){
		sum=sum+a[i];
	}
	return sum/n;
}
void sortarray(int a[],int n)
{
	int temp=0;
	for(int i=0;i<n;i++){
		for(int j=0;j<(n-1-i);j++){
			if(a[j]>a[j+1]){
				temp=a[j+1];
				a[j+1]=a[j];
				a[j]=temp;
			}
		}
	}
}
output(int a[],int n) // 【错误】缺少返回类型不符合 C++ 标准，严格编译器会报错；本函数应声明为 void，当前被推断为 int 时还缺少 return。
{
	for(int i=0;i<n;i++){
		printf("%d ",a[i]);
	}
}
int main()
{

	int n=0;
	int a[n]; // 【错误】此时n恒为0，数组大小不会随后续scanf改变，正长度输入将越界；应先读取并验证n再分配空间
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	printf("ave=%f\n",arrayave(a,n));
	sortarray(a,n);
	output(a,n);
	return 0;
}
