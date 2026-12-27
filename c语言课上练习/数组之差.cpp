#include<stdio.h> 
int main()
{
	char str1[20],str2[20];
	scanf("%s%s",str1,str2); // 【风险】两个20字节数组的字符串输入均未限制宽度，过长输入会溢出；应限制为最多19个字符
	char *p,*q,*t;
	for(p=str1;*p!='\0';p++){
		for(q=str2;*q!='\0';q++){
			if(*p!=*q)
			continue;
			for(t=p;*t!='\0';t++){
				*t=*(t+1);
			}
			p--; // 【风险】首字符匹配时p等于str1，再减一会形成数组起点之前的非法指针
			break;
		}
	}
	for(q=str1;q<p-1;q++){
		char *p1=q;
		for(t=q+1;t<p;p++){ // 【错误】内层循环递增的是p而不是t，t保持不变且p持续增大，循环不会正常结束并会发生越界访问
			if(*t<*p1){
				p1=t;
			}
		}
		char c=*p1;
		*p1=*q;
		*q=c;
	}
	printf("%s\n",str1);
	return 0;	
}
