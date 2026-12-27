#include <stdio.h>
int p(int x, int y)             
{
    int a = 1, b = 1, c = 1;
    for (int i = 1; i <= x; i++) a *= i;
    for (int j = 1; j <= y; j++) b *= j;
    for (int z = 1; z <= (y - x); z++) c *= z;
    return b / (a * c);
}

int main(void)
{
    int n = 0;
    if (scanf("%d", &n) != 1)
        return 0;

    for (int i = 0; i < n; i++) {
        for (int k = 0; k < n - 1 - i; k++)  
            printf(" ");
        for (int j = 0; j <= i; j++)
            printf("%4d", p(j, i));
        putchar('\n');
    }
    return 0;
}
