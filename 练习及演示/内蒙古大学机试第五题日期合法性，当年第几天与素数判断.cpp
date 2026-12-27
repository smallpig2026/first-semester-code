#include<stdio.h>
int main()
{
	int year=0,month=0,day=0;
	int sum=0;
	int flag=1;
	int months1[12]={31,28,31,30,31,30,31,31,30,31,30,31};//平年 
	int months2[12]={31,29,31,30,31,30,31,31,30,31,30,31};//闰年
	scanf("%d %d %d",&year,&month,&day);
	if((year%4==0)&&(year%100!=0)||(year%400==0)){
		if(month>=1&&month<=12&&(months2[month-1]<day)){ // 【错误】非法月份会进入 else，且未检查 day 下限；后续累计可能越界，应先完整验证月份和日期再访问数组
			printf("Invalid");
			return 0;
		}else{
			for(int i=0;i<(month-1);i++){
				sum=sum+months2[i];
			}
			sum=sum+day;
			for(int j=(sum-1);j>=2;j--){ // 【错误】此判断未排除 sum<=1，合法的 1 月 1 日会使 sum=1 并被误报为 Prime；素数必须大于 1
				if(sum%j==0){
					flag=0;
				}
			}
			printf("%d ",sum);
			if(flag==1){
				printf("Prime\n");
			}else{
				printf("Not Prime\n");
			}
			return 0;
		}
	}else{//平年 
			if(month>=1&&month<=12&&(months1[month-1]<day)){ // 【错误】非法月份会进入 else，且未检查 day 下限；后续累计可能越界，应先完整验证月份和日期再访问数组
			printf("Invalid");
			return 0;
		}else{
			for(int i=0;i<(month-1);i++){
				sum=sum+months1[i];
			}
			sum=sum+day;
			for(int j=(sum-1);j>=2;j--){ // 【错误】此判断未排除 sum<=1，合法的 1 月 1 日会使 sum=1 并被误报为 Prime；素数必须大于 1
				if(sum%j==0){
					flag=0;
				}
			}
			printf("%d ",sum);
			if(flag==1){
				printf("Prime\n");
			}else{
				printf("Not Prime\n");
			}
			return 0;
		}
	}
	return 0;
}
