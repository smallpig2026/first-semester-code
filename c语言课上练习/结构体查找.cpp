#include<stdio.h>
#include<string.h>
int main()
{
	int n=0;
	scanf("%d",&n);
	struct worker{
		char name[20];
		double money;		
	}w[n];
	for(int i=0;i<n;i++){
		scanf("%s",w[i].name); // 【风险】name容量为20而%s未限制宽度，长姓名会越界写入，应使用%19s为终止符预留空间
		scanf("%lf",&w[i].money);
	}
	char people_name[20];
	scanf("%s",people_name); // 【风险】people_name容量为20而%s未限制宽度，长查询字符串会越界写入，应使用%19s
	for(int i=0;i<n;i++){
		if(strcmp(w[i].name,people_name)==0){
			printf("%s %.2f\n",w[i].name,w[i].money);
		}
	}
	return 0;
}
