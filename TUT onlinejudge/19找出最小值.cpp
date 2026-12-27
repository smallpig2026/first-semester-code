#include<stdio.h>
int main()
{
	int n=0;
	int x=0;
	int min=0;
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&x);
		if(i==1){
			min=x;
		}
		if(x<min){//边读边比较 
			min=x;
		}
	}
	printf("min = %d\n",min);
	return 0;
}
/*int main()
{
	 int n=0;
	 int temp=0;
	 scanf("%d",&n);
	 int a[n];
	 for(int i=0;i<n;i++){
	 	scanf("%d",&a[i]); 
	 }
	for(int i=0;i<n;i++){
		for(int j=0;j<(n-1-i);j++){
			if(a[j]>a[j+1]){
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}	
	}
	printf("min = %d\n",a[0]);
	return 0;//此方法运行时间过长 
}*/
