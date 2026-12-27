#include <stdio.h>

/* 最大公约数：欧几里得算法（辗转相除法） */
int gcd(int m, int n) {
    int a = m < 0 ? -m : m;
    int b = n < 0 ? -n : n;
    while (b != 0) {
        int t = a % b;
        a = b;
        b = t;
    }
    return a;
}

/* 最小公倍数：a*b = gcd*lcd  =>  lcd = a*b/gcd */
int lcd(int m, int n) {
    int g = gcd(m, n);
    if (g == 0) return 0;                 /* m、n 同时为 0 的情况 */
    long long a = m < 0 ? -(long long)m : m;
    long long b = n < 0 ? -(long long)n : n;
    return (int)(a / g * b);              /* 先除后乘，降低溢出风险 */
}

int main(void) {
    int m, n;
    if (scanf("%d %d", &m, &n) != 2) {
        return 1;
    }
    printf("最大公约数为：%d\n", gcd(m, n));
    printf("最小公倍数为：%d\n", lcd(m, n));
    return 0;
}

