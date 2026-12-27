#include<stdio.h>
int func(int *p,int n,int *min,double *ave); 

// 【补完】通过指针返回最小值和平均值，并返回最大值。
int func(int *p,int n,int *min,double *ave)
{
	if(p==NULL||min==NULL||ave==NULL||n<=0){
		return 0;
	}
	int max_value=p[0];
	*min=p[0];
	double sum=p[0];
	for(int i=1;i<n;i++){
		if(p[i]>max_value){
			max_value=p[i];
		}
		if(p[i]<*min){
			*min=p[i];
		}
		sum=sum+p[i];
	}
	*ave=sum/n;
	return max_value;
}

int main()
{
	int a[10];
	int max_value,min_value;
	double ave;
	int *p;
	for(p=a;p<a+10;p++){
		if(scanf("%d",p)!=1){
			return 0;
		}
	}
	max_value=func(a,10,&min_value,&ave);
	printf("max=%d\n",max_value);
	printf("min=%d\n",min_value);
	printf("ave=%.2f\n",ave);
	return 0;
}
