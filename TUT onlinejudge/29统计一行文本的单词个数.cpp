#include <stdio.h>
int main()
{
    char s[1000];
    int count = 0;
    while (scanf("%s", s) == 1)
        count++;
    printf("%d\n", count);
    return 0;
}/*此题一开始想用数空格个数来做，但其实是取巧了，并不能代表所有情况，可见 
不能只实现题目中输入输出样例中的情况，要多想想有没有极端情况，特例，方便
进行代码纠错和优化 */ // 【补完】补上块注释结束符。 
