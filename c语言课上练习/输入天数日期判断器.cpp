#include<stdio.h>
int main()
{
	int mouth[12]={31,28,31,30,31,30,31,31,30,31,30,31};
	int days=0;
	int sum=31;
	int temp=0;
	scanf("%d",&days);
	for(int i=0;i<12;i++){
		if(i==0){
			if(days<sum){ // 【错误】使用严格小于会漏掉days等于31的边界，1月31日不能在此正确输出
				printf("%d月%d日",i+1,days);
				break;	
			}			
		}else{
			temp=sum;
			sum=mouth[i]+sum;
			if(days<sum){ // 【错误】days恰好等于本月累计天数时被错误排除，月末日期会进入后续月份分支
				printf("%d月%d日",i,days-sum); // 【错误】月份不应直接使用i，日期也不应减去已包含本月的sum；例如days为31时会得到1月-28日
				break;
			}
		}
		
	}
	return 0;
	
	
	
	
}
