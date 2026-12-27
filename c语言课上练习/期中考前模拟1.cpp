#include<stdio.h> 
int main()
{

	int a[3][4];	
	for(int i=0;i<3;i++){
		for(int j=0;j<4;j++){
			scanf("%d",&a[i][j]);
		}
	}
	int max=a[0][0];
	printf("输出：\n"); 
	for(int i=0;i<3;i++){
		for(int j=0;j<4;j++){
			if(a[i][j]>max){
				max=a[i][j];
			}
		if(a[i][j]<0||a[i][j]>=90){
			if(j<3){
				printf("%-4d",a[i][j]);
			}else{
				printf("%d\n",a[i][j]);
			}
		}else{
			printf("%d",a[i][j]);
			if(j<3){
				printf("  ");
			}else{
				putchar('\n');
			}
		}   
		}
	}
	printf("最大值：%d",max);
	return 0;
}

