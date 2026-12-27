#include<stdio.h> 
int main()
{
	int a[100];
	int new_a[100];
	int i=0;
	while(i<100&&scanf("%d",&a[i])==1){
		i++;
		int c;
		while((c=getchar())==' '||c=='\t');
		if(c=='\n'||c=='\r'||c==EOF)
			break;
		ungetc(c,stdin); 
	}
	int n=0,j=0;
	scanf("%d",&n);
	for(j=0;j<i;j++){
		if(a[j]<n){
			new_a[j]=a[j];
		}else{
			new_a[j]=n;
			break;
		}
	}
	for(j;j<i;j++){
		new_a[j+1]=a[j]; // 【风险】i等于100时j加1可达100，超出new_a的容量；100个原元素插入后需要101个元素空间
	}
	printf("Now array a:\n");
	for(int x=0;x<(i+1);x++){
		printf("%d   ",new_a[x]); // 【错误】当n应插到所有元素之后时，new_a[i]从未写入，这里会输出未初始化值
	}
	return 0;
}
