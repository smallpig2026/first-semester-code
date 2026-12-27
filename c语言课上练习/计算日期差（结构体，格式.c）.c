#include <stdio.h>

int main(void)
{
    struct Date { int year, month, day; };
    struct Date d1, d2;
    int runnian[12]  = {31,29,31,30,31,30,31,31,30,31,30,31};
    int pingnian[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
    if (scanf("%d %d %d", &d1.year, &d1.month, &d1.day) != 3) return 1;
    if (scanf("%d %d %d", &d2.year, &d2.month, &d2.day) != 3) return 1;
    int sum1 = 0, sum2 = 0;
    if ((d1.year % 4 == 0 && d1.year % 100 != 0) || d1.year % 400 == 0) {
        for (int i = 0; i < d1.month - 1; i++) sum1 += runnian[i]; // 【风险】d1.month未经验证，月份大于等于14时循环会访问runnian[12]而越界，读取输入后应先校验日期
    } else {
        for (int i = 0; i < d1.month - 1; i++) sum1 += pingnian[i]; // 【风险】d1.month未经验证，月份大于等于14时循环会访问pingnian[12]而越界，读取输入后应先校验日期
    }
    sum1 += d1.day;

    if ((d2.year % 4 == 0 && d2.year % 100 != 0) || d2.year % 400 == 0) {
        for (int i = 0; i < d2.month - 1; i++) sum2 += runnian[i]; // 【风险】d2.month未经验证，月份大于等于14时循环会访问runnian[12]而越界，读取输入后应先校验日期
    } else {
        for (int i = 0; i < d2.month - 1; i++) sum2 += pingnian[i]; // 【风险】d2.month未经验证，月份大于等于14时循环会访问pingnian[12]而越界，读取输入后应先校验日期
    }
    sum2 += d2.day;

    if (d1.year == d2.year) {
        printf("%d\n", sum2 - sum1);
    } else {
        for (int i = d1.year; i < d2.year; i++) {
            int leap = (i % 4 == 0 && i % 100 != 0) || i % 400 == 0;
            if (i == d1.year) {
                sum1 = (leap ? 366 : 365) - sum1;   
            } else {
                sum1 += leap ? 366 : 365;           
            }
        }
        sum1 += sum2;
        printf("%d\n", sum1);
    }
    return 0;
}

