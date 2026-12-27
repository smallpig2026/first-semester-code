#include <stdio.h>
int main()
{
    int a = 0, b = 0;
    if (scanf("%d %d", &a, &b) != 2)   /* 顺手检查读入是否成功 */
        return 0;
    /* 辗转相除：y 变成 0 时，x 就是最大公约数 */
    int x = a, y = b, t;
    while (y != 0) {
        t = x % y;
        x = y;
        y = t;
    }
    int g = x;

    /* 先除后乘，且结果用 long long 接住 */
    printf("%d %lld\n", g, (long long)(a / g) * b);
    return 0;
}
