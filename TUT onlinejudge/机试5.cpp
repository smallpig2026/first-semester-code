#include<stdio.h>
int main()
{
	int n=0;
	scanf("%d",&n);
	int item[n];
	int result[n];
	for(int i=0;i<n;i++){
		scanf("%d",&item[i]);
		int a[i];
		scanf("%d",&a[i]); // 【错误】a 的长度为 i，a[i] 已越界；同时每组仅读一个数，后续异或会读取未初始化元素，并可能继续越界，应按 item[i] 分配并读满数组。
		for(int j=0;j<(item[i]-1);j++){
			if(j==0){
				result[i]=a[j]^a[j+1];
			}else{
				result[i]=result[i]^a[j+1];
			}
		}
		if(result[i]!=0){ // 【错误】item[i] 为 1 时前面的循环不执行，result[i] 未初始化即参与判断；应先初始化并遍历全部元素计算异或和。
			printf("YES");
		}else{
			printf("NO");
		}
	}
	return 0;	
}
