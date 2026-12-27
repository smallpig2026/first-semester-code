#include <stdio.h>

int main(void)
{
    char target;
    if (scanf("%c", &target) != 1)      /* 第一行：待查找字符 */
        return 0;

    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);   /* 吃掉第一行剩余（含换行） */
    char a[81];
    int i = 0;
    while (i < 80 && (ch = getchar()) != '\n' && ch != EOF)  /* 第二行整行，含空格 */
        a[i++] = (char)ch;
    a[i] = '\0';

    int index = -1;
    for (int j = 0; j < i; j++) {
        if (a[j] == target)
            index = j;      /* 不 break：不断覆盖，最后留下的就是最大下标 */
    }//不断覆盖的方法找最大下标很巧妙 

    if (index >= 0)
        printf("index = %d\n", index);
    else
        printf("Not Found\n");
    return 0;
}

