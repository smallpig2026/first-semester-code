#include<stdio.h>
int main()
{
    char number[100];
    int i=0;
    while(i<100&&scanf("%c",&number[i])==1&&number[i]!='\n'){ // 【错误】读满100个非换行字符后i==100，行9写number[100]越界；应改为i<99，为末尾NUL留空间。
        i++;
    }
    number[i]='\0';
    for(int j=0;j<i;j++){
        for(int x=0;x<(i-1-j);x++){
            if(number[x]>number[x+1]){
                int temp=number[x];
                number[x]=number[x+1];
                number[x+1]=temp;
            }
                
        }
    }
   printf("%s\n",number);
    return 0; 
}