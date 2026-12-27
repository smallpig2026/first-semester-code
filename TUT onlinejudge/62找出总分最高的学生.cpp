#include<stdio.h> 
#include<string.h>
int main()
{
	int n=0;
	scanf("%d",&n);
	char label[n][6];
	char name[n][11];
	int score1[n][1];
	int score2[n][1];
	int score3[n][1];
	int sum[n];
	char stu[11];
	char No1Label[6]={0};
	int Max=0,i=0;
	for(i=0;i<n;i++){
		scanf("%s %s %d %d %d",label[i],name[i],score1[i],score2[i],score3[i]);
		sum[i]=score1[i][0]+score2[i][0]+score3[i][0];
		if(i==0){
			Max=sum[0];
			strcpy(stu,name[0]);
			strcpy(No1Label,label[0]);
		}
		if(i!=0&&sum[i]>Max){
			Max=sum[i];
			strcpy(stu,name[i]);
			strcpy(No1Label,label[i]);
		}
	}
	printf("%s %s %d\n",stu,No1Label,Max);
	return 0;
}
