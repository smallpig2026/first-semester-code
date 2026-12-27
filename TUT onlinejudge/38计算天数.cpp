#include<stdio.h>
int main()
{
	int year=0,month=0,day=0;
	int sum=0;
	scanf("%d/%d/%d",&year,&month,&day);
	int year1[12]={31,28,31,30,31,30,31,31,30,31,30,31};
	int year2[12]={31,29,31,30,31,30,31,31,30,31,30,31};
	if(year%4==0&&year%100!=0||year%400==0){
		for(int i=0;i<(month-1);i++){
			sum=sum+year2[i];
		}
		sum=sum+day;
		printf("%d\n",sum);
	}else{
		for(int i=0;i<(month-1);i++){
			sum=sum+year1[i];
		}
		sum=sum+day;
		printf("%d\n",sum);
	}
	return 0;
}
