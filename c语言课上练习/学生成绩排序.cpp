#include<stdio.h> 
int main()
{
	int n=0;
	scanf("%d",&n);
	if(n>=10||n<=0){
		printf("Please input 1-9.");
		return 0;
	}
	typedef struct student{
		int id;
		char name[10];
		int yuwen;
		int shuxue;
		int yingyu; 
		int sum;
	}student;
	student stu[n];
	for(int i=0;i<n;i++){
		scanf("%d %s %d %d %d",&stu[i].id,&stu[i].name,&stu[i].yuwen,&stu[i].shuxue,&stu[i].yingyu); // 【错误】%s需要char指针，应传stu[i].name而不是取数组地址的&stu[i].name；同时应使用%9s防止姓名溢出
		stu[i].sum=stu[i].yuwen+stu[i].shuxue+stu[i].yingyu;
	}
	student *p[n];
	for(int i=0;i<n;i++){
		p[i]=&stu[i];
	} 
	for(int i=0;i<(n-1);i++){
		for(int j=0;j<(n-1-i);j++){
			if(p[j]->sum>p[j+1]->sum){
				student *tmp=p[j];
				p[j]=p[j+1];
				p[j+1]=tmp;
			}
		}
	}
	for(int i=0;i<n;i++){
		printf("%10d %10s %5d %5d %5d\n",p[i]->id,p[i]->name,p[i]->yuwen,p[i]->shuxue,p[i]->yingyu);
	}
	return 0;
}
