#include <stdio.h>
int main()
{
    int n;
    if (scanf("%d", &n) != 1 || n <= 0)
        return 0;
//防呆机制; 
    double sum = 0.0, max = 0.0, min = 0.0, x;
    for (int i = 0; i < n; i++) {
        if (scanf("%lf", &x) != 1)
            break;
        sum += x;
        if (i == 0) {
            max = min = x;
        } else {
            if (x > max) max = x;
            if (x < min) min = x;
        }
    }

    printf("average = %.2f\n", sum / n);
    printf("max = %.2f\n", max);
    printf("min = %.2f\n", min);
    return 0;
}
//边读入边进行比较，累加，效率更高。 
