#include<stdio.h> 
int main()
{
	int a[100];//a是数组 
	int n,count[201]={0},*p;//n是数组长度 
	scanf("%d",&n);//输入数组长度  // 【风险】未限制n在1到100之间，n大于100时后续输入会写越界，非正长度也无法得到有效统计
	for(p=a;p<a+n;p++){
		scanf("%d",p);
		count[*p+100]++; // 【风险】只有元素位于-100到100时下标才有效，输入超出该范围会使count越界
	}
	int m=count[0],m_value=-100;
	for(p=count+1;p<count+201;p++){
		if(*p>m){
			m=*p;
			m_value=p-count-100;
		}else if(*p==m){
			m_value=p-count-100;
		}
	}
	printf("%d",m_value);
	return 0;
}
