#include<stdio.h> 
#include<string.h>
int main()
{
	double rain[5][12]={4.3, 4.3, 4.3, 3.0, 2.0, 1.2, 0.2, 0.2, 0.4, 2.4, 3.5, 6.6,
						8.5, 8.2, 1.2, 1.6, 2.4, 0.0, 5.2, 0.9, 0.3, 0.9, 1.4, 7.3,
						9.1, 8.5, 6.7, 4.3, 2.1, 0.8, 0.2, 0.2, 1.1, 2.3, 6.1, 8.4,
						7.2, 9.9, 8.4, 3.3, 1.2, 0.8, 0.4, 0.0, 0.6, 1.7, 4.3, 6.2,
						7.6, 5.6, 3.8, 2.8, 3.8, 0.2, 0.0, 0.0, 0.0, 1.3, 2.6, 5.2};
	
	double sum[5]={0.0};
	double yearly_ave[5]={0.0};
	double month_ave[12]={0.0};
	int year[5]={2000,2001,2002,2003,2004};
	for(int i=0;i<5;i++){//控制计算每年 
		for(int j=0;j<12;j++){
			sum[i]=sum[i]+rain[i][j];
		}
	}
	double s=0.0;
	for(int i=0;i<5;i++){
		s=sum[i]+s;
	}
	for(int i=0;i<12;i++){//控制月份 
		for(int j=0;j<5;j++){//控制年份 
			month_ave[i]=month_ave[i]+rain[j][i];
		}
	}
	printf("YEAR RAIN\n");
	for(int i=0;i<5;i++){
		printf("%d %.1f\n",year[i],sum[i]);
	}	
	printf("The yearly average is %.1f inches.\n",s/5);
	printf("month average:\n");
	printf("JAN  FEB  MAR  APR  MAY  JUN  JUL  AUG  SEP  OCT  NOV  DEC\n");
	for(int i=0;i<12;i++){
		printf("%-4.1f",month_ave[i]/5);
	}
	return 0;						
}
