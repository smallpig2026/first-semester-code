#include<stdio.h>
#include<string.h>
int main()
{
    char str[20];
    int i=0;
    do
    {
    i=0;
    while(i<20&&scanf("%c",&str[i])==1&&str[i]!='\n'){ // 【错误】读满20个非换行字符后i==20，行13写str[20]越界；应改为i<19，为末尾NUL留空间。
        i++;
    }
    str[i]='\0';
    int flag=1;
    for(int j=0;j<(i/2);j++){
    if(str[j]!=str[i-1-j]){
        flag=0;
        break;
    }
    }
    if(flag==1){
        printf("%s\n",str);
    }
}while(strcmp(str,"quit")!=0);
    return 0;
}