#include<stdio.h> 
int main()
{
	int year=0,month=0,day=0;
	printf("input date(year,month,day):");
	scanf("%d,%d,%d",&year,&month,&day); // 【风险】未校验月份范围，month大于等于14时下方累计循环会访问月份数组下标12及以后而越界
	int month_runnian[12]={31,29,31,30,31,30,31,31,30,31,30,31};
	int month_pingnian[12]={31,28,31,30,31,30,31,31,30,31,30,31};
	int sum_days=0;
	if((year%4==0&&year%100!=0)||year%400==0){
		for(int i=0;i<(month-1);i++){
			sum_days=sum_days+month_runnian[i];
		}
		printf("%d/%d/%d is the %dth day in this year.\n",year,month,day,sum_days+day);
	}else{
		for(int i=0;i<(month-1);i++){
			sum_days=sum_days+month_pingnian[i];
		}
		printf("%d/%d/%d is the %dth day in this year.\n",year,month,day,sum_days+day);	
	}
	return 0;
}
