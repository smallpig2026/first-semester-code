#include<stdio.h>
#include<string.h>
int main(void)
{
    char str[100];
    int i = 0;
    int n = 0;
    do {
        if (fgets(str, 100, stdin) == NULL)   /* ① EOF 保护 */
            break;
        n = strlen(str); // 【风险】后续比较固定假设末尾有换行；最后一行无换行时会漏掉最后一个真实字符，可能把ab误判为回文
        for (i = 0; i < (n-1)/2; i++) {
            if (str[i] != str[n-2-i])
                break;
        }
        if (i < (n-1)/2)
            continue;
        printf("%s", str);                     /* ② 不再加 \n */
    } while (strcmp(str, "quit\n") != 0);
    return 0;
}
//gets函数不读换行符，fgets函数读入换行符 
