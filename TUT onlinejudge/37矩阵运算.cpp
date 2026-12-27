#include<stdio.h> 
int main()
{
	int n=0;
	int sum=0;
	scanf("%d",&n);
	int a[n][n];
	for (int i=0;i<n; i++)
        for (int j=0;j<n; j++)
            scanf("%d", &a[i][j]);
				 //%d会自动跳过空白，C标准的空白只有六个，' ','\t','\n','\v','\f','\r'; 
	for(int i=0;i<(n-1);i++){
		for(int j=0;j<(n-1);j++){
			if(i!=0&&i!=(n-1)){
				if(j==(n-i-1)){
					continue;
				}
			}
			sum=sum+a[i][j];
		}
	}
	printf("%d",sum);	
	return 0;
}
