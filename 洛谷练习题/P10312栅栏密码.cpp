#include<stdio.h>
int main()
{
	int h=0;
	scanf("%d",&h); // 【风险】若允许h<=0且字符串非空，两个内层循环都不执行，j不变，外层while形成死循环；是否属于有效输入需看题面，必要时拒绝非正h。
	getchar();
	char string[100];
	int i=0;
	while(i<100&&scanf("%c",&string[i])==1&&string[i]!='\n'){ // 【错误】读满100个非换行字符后i==100，行12写string[100]越界；应改为i<99，为末尾NUL留空间。
		i++;	
	}
	string[i]='\0';
	int j=0;
	int count=1;//记录循环次数 
	while(string[j]!='\0'){//控制排列字符个数 
		if(count%2!=0){
			for(int a=0;a<h;a++){//控制高度  // 【错误】内层循环未检查string[j]是否已到末尾，j可越过NUL并继续增长，随后读取未初始化元素甚至数组之外；循环条件应同时限制string[j]!='\0'。
				for(int isspace=0;isspace<a;isspace++){
					putchar(' ');
				}
				printf("%c",string[j]); 
				j++;
				if(a!=(h-1)){
					putchar('\n');
				}else{
					printf("\033[A");
				}
			}
			count++;
		}else{
			for(int a=1;a<h;a++){ // 【错误】此处同样会在字符串末尾后继续读取并增加j；循环条件应增加&&string[j]!='\0'，不能只依赖外层while检查。
				for(int isspace=0;isspace<a;isspace++){
					putchar(' ');
				}
				printf("%c",string[j]);
				j++;
				if(a!=(h-1)){
					printf("\033[A");
				}	
			}
			count++;
		}
	}
	return 0;	
}	
