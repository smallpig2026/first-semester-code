#include<stdio.h> 
int main()
{
	int count=0;
	for(int i=0;i<3;i++){//控制a 
		int n=10;
		if(i!=2){
			for(int j=0;j<n;j++){//控制b 
				for(int x=0;x<6;x++){//控制c 
					for(int y=0;y<10;y++){//控制d 
						if(i!=j&&i!=x&&i!=y&&j!=x&&j!=y&&x!=y){
							count++;
						}
					}
				}
			}
		}else{
			int n=4;
			for(int j=0;j<n;j++){//控制b 
				for(int x=0;x<6;x++){//控制c 
					for(int y=0;y<10;y++){//控制d 
						if(i!=j&&i!=x&&i!=y&&j!=x&&j!=y&&x!=y){
							count++;
						}
					}
				}
			}	
		}
	}
	printf("%d\n",count);
	return 0;	
}
