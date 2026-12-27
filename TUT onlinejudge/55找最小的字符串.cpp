#include <stdio.h>
#include <string.h>
int main()
{
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) 
		return 0;
    char cur[81], best[81];
    if (scanf("%80s", best) != 1) 
		return 0;   /* 先读第一个当擂主 */
    for (int i = 1; i < n; i++) {
        if (scanf("%80s", cur) != 1) 
			break;
        if (strcmp(cur, best) < 0)            /* 严格更小才替换 */
            strcpy(best, cur);
    }
    printf("Min is: %s\n", best);
    return 0;
}

