#include<stdio.h>
int main()
{
	int n1;
	scanf("%d",&n1);
	int a[n1];
	for(int i=0;i<n1;i++){
		scanf("%d",&a[i]);
	}
	int n2;
	scanf("%d",&n2);
	int b[n2];
	for(int i=0;i<n2;i++){
		scanf("%d",&b[i]);
	}
	int n=n1+n2;
	int c[n];
	for(int i=0;i<n1;i++){
		c[i]=a[i];
	}
	int x=0;
	for(int j=n1;j<n;j++){
		c[j]=b[x];
		x++;
	}
	int flag=0;                 /* 现在表示"这个数两边都有" */
	int y=0;
	int d[n];
	for(int i=0;i<n;i++){
		/* 改动1：去重——只处理这个值的第一次出现 */
		int seen=0;
		for(int k=0;k<i;k++){
			if(c[k]==c[i]){
				seen=1;
				break;
			}
		}
		if(seen){
			continue;
		}
		/* 改动2：扫描整个 c，看它在 a 段 [0,n1) 和 b 段 [n1,n) 各出现过没有 */
		int in_a=0,in_b=0;
		for(int j=0;j<n;j++){    /* 改动3：j 只到 n-1，不能等于 n 越界 */
			if(c[j]!=c[i]){
				continue;
			}
			if(j<n1){
				in_a=1;
			}else{
				in_b=1;
			}
		}
		flag=(in_a&&in_b);       /* 两边都有 → 共有 */
		if(flag==0){
			d[y]=c[i];
			y++;
		}
	}
	for(int i=0;i<y;i++){
		printf("%d",d[i]);
		if(i!=(y-1))
			putchar(' ');
	}
	return 0;
}

