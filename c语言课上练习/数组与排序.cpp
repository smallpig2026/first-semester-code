#include<stdio.h>

// 【补完】修正成绩字段和求和，并按总分升序排序、输出。
int main()
{
	int n=0;
	if(scanf("%d",&n)!=1){
		return 0;
	}
	if(n>=10||n<=0){
		printf("Please input 1-9");
		return 0;
	}
	int sum[9];
	struct stu{
		int label;
		char name[10];
		int yuwen;
		int shuxue;
		int yingyu;
	}s[9];
	for(int i=0;i<n;i++){
		if(scanf("%d %9s %d %d %d",&s[i].label,s[i].name,&s[i].yuwen,&s[i].shuxue,&s[i].yingyu)!=5){
			return 0;
		}
		sum[i]=s[i].yuwen+s[i].shuxue+s[i].yingyu;
	}
	for(int i=0;i<n-1;i++){
		for(int j=0;j<n-1-i;j++){
			if(sum[j]>sum[j+1]){
				int temp_sum=sum[j];
				sum[j]=sum[j+1];
				sum[j+1]=temp_sum;
				struct stu temp_student=s[j];
				s[j]=s[j+1];
				s[j+1]=temp_student;
			}
		}
	}
	for(int i=0;i<n;i++){
		printf("%10d %10s %5d %5d %5d\n",s[i].label,s[i].name,s[i].yuwen,s[i].shuxue,s[i].yingyu);
	}
	return 0;
}
