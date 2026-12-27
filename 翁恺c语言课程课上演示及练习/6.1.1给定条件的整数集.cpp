#include<stdio.h>
int main()
{
	int a;
	printf("您输入的数字是：");
	scanf("%d",&a); // 【风险】需检查输入成功并限制 a<=INT_MAX-3；否则 a 可能未初始化，后续 a+3 也会发生有符号溢出。
	int i,j,k;
	int count=0;
	i=a;
	while(i<=a+3){
		j=a;
		while(j<=a+3){
			k=a;
			while(k<=a+3){
				if(i!=j){
					if(i!=k){
						if(j!=k){
							count++;
							printf("%d%d%d",i,j,k);
							if(count==6){
								printf("\n");
								count=0;
							}else{
								printf(" ");
							} 
						}
					}
				}
				k++;
			}
			j++;
		}
		i++;	
	} 	
	return 0;
		
}
