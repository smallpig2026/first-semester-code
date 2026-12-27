#include <stdio.h>

struct Student {
    int id;
    char name[11];
    int math, english, chinese;
    int total;
    int rank;
};

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1)
        return 0;

    if (n < 1 || n >= 10) {
        printf("Please input 1-9.\n");
        return 0;
    }

    struct Student s[10];
    for (int i = 0; i < n; i++) {
        if (scanf("%d %10s %d %d %d", &s[i].id, s[i].name,
                  &s[i].math, &s[i].english, &s[i].chinese) != 5) {
            return 0;
        }
        s[i].total = s[i].math + s[i].english + s[i].chinese;
    }

    /* 总成绩升序；总成绩相同按学号升序 */
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            int swap = (s[j].total > s[j + 1].total) ||
                       (s[j].total == s[j + 1].total && s[j].id > s[j + 1].id);
            if (swap) {
                struct Student t = s[j];
                s[j] = s[j + 1];
                s[j + 1] = t;
            }
        }
    }

    /* 从高分往低分算排名：总分相同名次相同，并列后跳号 */
    for (int i = n - 1; i >= 0; i--) {
        if (i == n - 1)
            s[i].rank = 1;
        else if (s[i].total == s[i + 1].total)
            s[i].rank = s[i + 1].rank;
        else
            s[i].rank = n - i;
    }

    for (int i = 0; i < n; i++) {
        printf("%4d%10d%10s%5d%5d%5d\n",
               s[i].rank, s[i].id, s[i].name,
               s[i].math, s[i].english, s[i].chinese);
    }
    return 0;
}

