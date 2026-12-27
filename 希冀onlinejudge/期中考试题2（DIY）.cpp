#include<stdio.h>
int main()
{
	int a,b,c,d,max,min,x,y,z,i,j=0;
	int Flag=0;
	scanf("%d/%d,%d/%d",&a,&b,&c,&d);
	if(b!=d){
		y=b*d;
		z=a*d+c*b;
		if(z==0){
			printf("%d\n",0);
			return 0;
		}
		if(z>y){
			for(j=y;j>=2;j--){
				if(z%j==0&&y%j==0){
					Flag=1;
					break;
				}
			}if(Flag==1){
				printf("%d/%d\n",z/j,y/j);
				return 0;
			}else{
				printf("%d/%d\n",z,y);
				return 0;
			}
		}else if(y==z){
			printf("%d",1);
			return 0;
		}else if(y==-z){
			printf("%d\n",-1);
			return 0;
		}else if(z<y){
			for(j=z;j>=2;j--){ // 【错误】负分子使本循环直接跳过，第 73 行同理，应从 |z| 或 |x| 开始枚举公约数
				if(z%j==0&&y%j==0){
					Flag=1;
					break;
				}		
			}if(Flag==1){
				printf("%d/%d\n",z/j,y/j);
				return 0;
			}else{
				printf("%d/%d\n",z,y);
				return 0;
			}		
		}		
	}else if(b==d){
		x=a+c;
		if(x==0){
			printf("%d\n",0);
			return 0;
		}
		if(x>b){
			for(i=b;i>=2;i--){
				if(x%i==0&&b%i==0){
					Flag=1;
					break;
				}		
			}if(Flag==1){
			
				printf("%d/%d\n",(x/i),(b/i));
				return 0;
			}else{
				printf("%d/%d\n",x,b);
				return 0;
			}		
		}else if(x==b){
			printf("%d\n",1);
		}else if(x==-b){
			printf("%d\n",-1);
			return 0;
		}else if(x<b){
			for(i=x;i>=2;i--){
				if(x%i==0&&b%i==0){
					Flag=1;
					break;
				}		
				
			}if(Flag==1){
				printf("%d/%d\n",(x/i),(b/i));
				return 0;
			}else{
				printf("%d/%d\n",x,b);
				return 0;
			}	
		}
	}
		
	return 0;	
}
