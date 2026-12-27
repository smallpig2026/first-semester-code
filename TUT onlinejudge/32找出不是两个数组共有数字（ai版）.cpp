#include <stdio.h>

/* 在 arr[0..n-1] 里找 v，找到返回 1 */
int has(const int *arr, int n, int v)
{
    for (int i = 0; i < n; i++)
        if (arr[i] == v)
            return 1;
    return 0;
}

int main(void)
{
    int a[20], b[20], out[40];
    int n1, n2;

    scanf("%d", &n1);
    for (int i = 0; i < n1; i++) scanf("%d", &a[i]);
    scanf("%d", &n2);
    for (int i = 0; i < n2; i++) scanf("%d", &b[i]);

    int k = 0;
    /* a 中不属于 b 的 */
    for (int i = 0; i < n1; i++)
        if (!has(b, n2, a[i]) && !has(out, k, a[i]))
            out[k++] = a[i];

    /* b 中不属于 a 的 */
    for (int i = 0; i < n2; i++)
        if (!has(a, n1, b[i]) && !has(out, k, b[i]))
            out[k++] = b[i];

    for (int i = 0; i < k; i++)
        printf(i ? " %d" : "%d", out[i]);   /* 第一个不带前导空格 */

    return 0;
}

