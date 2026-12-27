#include <stdio.h>
int main(void)
{
    char a[100];
    int i = 0;
    /* 读一个、存一个，遇到换行或没输入了就停 */
    while (i < 100 && scanf("%c", &a[i]) == 1 && a[i] != '\n')
        i++;                      /* 注意：i++ 只在"确实读到一个有效字符"时才执行 */
    for (int j = i - 1; j >= 0; j--)
        printf("%c", a[j]);
    printf("\n");
    return 0;
}
