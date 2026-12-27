#include <stdio.h>
#include <string.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) return 0;
    char cur[81];               /* 当前读进来的串 */
    char best[80][81];          /* best[L] 保存"长度为 L"的第一个串 */
    int has[80] = {0};
    for (int i = 0; i < n; i++) {
        if (scanf("%80s", cur) != 1) break;
        int L = (int)strlen(cur);
        if (!has[L]) {          /* 这个长度第一次出现，才保存 */ // 【风险】%80s 允许 L 等于 80，此时 has[80] 和 best[80] 均越界；数组长度应覆盖下标 80。
            has[L] = 1;
            strcpy(best[L], cur);
        }
    }
    for (int L = 79; L >= 1; L--) { // 【风险】循环从 79 开始，输入字符串最长为 80 时会遗漏长度 80 的结果；扩展数组后此处也应从 80 开始。
        if (has[L]) {
            printf("The longest is: %s\n", best[L]);
            break;
        }
    }
    return 0;
}

