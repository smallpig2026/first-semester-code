#include <stdio.h>
#include <string.h>

int main(void)
{
    int n;
    scanf("%d", &n);
    char a[n][81];
    for (int i = 0; i < n; i++)
        scanf("%80s", a[i]);
    /* 先把每个串的长度算好，后面就不用反复调用 strlen */
    int len[n];
    for (int i = 0; i < n; i++)
        len[i] = (int)strlen(a[i]);
    /* idx[i] 表示"原来第几个串"，排序时只换它，字符串本身不动 */
    int idx[n];
    for (int i = 0; i < n; i++)
        idx[i] = i;
    /* 选择排序：每一轮在剩下的串里找最长的，换到最前面 */
    for (int i = 0; i < n - 1; i++) {
        int max = i;
        for (int j = i + 1; j < n; j++)
            if (len[idx[j]] > len[idx[max]])   /* 严格大于：等长不换 */
                max = j;
        int t = idx[i];
        idx[i] = idx[max];
        idx[max] = t;
    } 
    /* 排好后 idx[0] 就是最先输入的最长串 */
    printf("The longest is: %s\n", a[idx[0]]);
    return 0;
}

