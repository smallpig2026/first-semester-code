#include<stdio.h>
int main()
{
	int sign=1;
	double item=1.0;
	double sum=0.0;
	int cnt=1;
	while((double)1/(2*cnt-1)>1e-4){//第一次写成了10e-4，注意科学计数法，e之前表示10的次方项前的数字，e后数字表示指数 
		if(cnt%2==0){//这两个分支可以写成sign=(cnt%2==1)?1:-1; 
			sign=-1;//或者sign=-sign； 
			sum=sum+sign*(double)1/(2*cnt-1);//注意整数除法 
			cnt++;
		}else{
			sign=1;
			sum=sum+sign*(double)1/(2*cnt-1);
			cnt++;
		}
	}
	printf("%.15f\n",4*sum);
	return 0;
}
//知识点补充：while循环是先判断后执行，每轮重新判断括号内表达式的值若非0即真，继续执行，若是0就退出
//break可以跳出循环； 
