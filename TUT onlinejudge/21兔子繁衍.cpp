#include<stdio.h> 
int main()
{
    int n = 0;
    scanf("%d", &n);
    /* a[i] 表示"第 i 个月的兔子总数" */
    int a[30];
    a[1] = 1;  /* 第 1 个月：最初那一对 */
    a[2] = 1; /* 第 2 个月：还没满 3 个月，不生，仍是 1 对 */
    /* 从第 3 个月起：本月 = 上月 + 上上月 */
    for (int i = 3; i < 30; i++) {
        a[i] = a[i - 1] + a[i - 2];
    }
    /* 找第一个"总数达到 n"的月份 */
    for (int i = 1; i < 30; i++) {
        if (a[i] >= n) {
            printf("%d\n", i);
            break;
        }
    }
    return 0;
}
