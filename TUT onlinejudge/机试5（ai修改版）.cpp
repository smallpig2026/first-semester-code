#include<stdio.h>
int main()
{
	int n=0;
	scanf("%d",&n);                    /* n = 测试数据组数（你的写法，保留） */
	int item[n];                       /* item[i] = 第 i 组有几个数 */
	int result[n];                     /* result[i] = 第 i 组的异或和 */
	for(int i=0;i<n;i++){
		scanf("%d",&item[i]);          /* [改1] 数组大小不再是 i，而是 item[i] */
		int a[item[i]];
		for(int j=0;j<item[i];j++){    /* [改2] 这里原来缺了一整个读取循环 */
			scanf("%d",&a[j]);         /* [改3] 补上 &，下标用 j */
		}
		for(int j=0;j<item[i];j++){
			if(j==0){
				result[i]=a[j];        /* [改4] 第一个数直接放进 result */
			}else{
				result[i]=result[i]^a[j];   /* [改5] a[j]，不是 a[j+1] */
			}
		}
		if(result[i]!=0){
			printf("YES\n");           /* [改6] 补换行，一组一行 */
		}else{
			printf("NO\n");
		}
	}
	return 0;
}
