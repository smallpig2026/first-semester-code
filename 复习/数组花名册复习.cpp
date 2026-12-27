#include<stdio.h>
#include<string.h>
int main()
{
	int n=0;
	scanf("%d",&n);
	getchar();
	char user_name[n][12];
	char temp[12];

	for(int i=0;i<n;i++){
		fgets(user_name[i],12,stdin);
	} 
	for(int j=0;j<n;j++){
		for(int i=0;i<n-1-j;i++){
			if(strcmp(user_name[i],user_name[i+1])>0){
				strcpy(temp,user_name[i]);
				strcpy(user_name[i],user_name[i+1]);
				strcpy(user_name[i+1],temp);
			}
		}
	}
	for(int i=0;i<n;i++){
		printf("%s",user_name[i]);//可以注意到的是fgets函数会把行尾的换行符也读进来存进字符串，读abc的时候，实际上存的是a b c \n \0; 
	}//后面的printf没有输出\n，但每个字符串本身自带\n，所以每个名字后面都换了一次行。 
	return 0;
}
