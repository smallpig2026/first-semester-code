#include<stdio.h>
int main()
{
	int a, b, c, d, x, y, z, i, j = 0;
	int Flag = 0;
	scanf("%d/%d,%d/%d", &a, &b, &c, &d);
	if (b != d) {
		y = b * d;
		z = a * d + c * b;
		if (z == 0) {
			printf("%d\n", 0);
			return 0;
		}
		if (z > y) {
			for (j = y; j >= 2; j--) {
				if (z % j == 0 && y % j == 0) {
					Flag = 1;
					break;
				}
			}
			if (Flag == 1) {
				if (y / j == 1)                 /* 改动②：分母为1只输出分子 */
					printf("%d\n", z / j);
				else
					printf("%d/%d\n", z / j, y / j);
				return 0;
			} else {
				if (y == 1)
					printf("%d\n", z);
				else
					printf("%d/%d\n", z, y);
				return 0;
			}
		} else if (y == z) {
			printf("%d\n", 1);                  /* 改动③：补上 \n */
			return 0;
		} else if (y == -z) {
			printf("%d\n", -1);
			return 0;
		} else if (z < y) {
			/* 改动①：z 可能是负数，循环变量改用 |z| */
			for (j = (z > 0 ? z : -z); j >= 2; j--) {
				if (z % j == 0 && y % j == 0) {
					Flag = 1;
					break;
				}
			}
			if (Flag == 1) {
				if (y / j == 1)
					printf("%d\n", z / j);
				else
					printf("%d/%d\n", z / j, y / j);
				return 0;
			} else {
				if (y == 1)
					printf("%d\n", z);
				else
					printf("%d/%d\n", z, y);
				return 0;
			}
		}
	} else if (b == d) {
		x = a + c;
		if (x == 0) {
			printf("%d\n", 0);
			return 0;
		}
		if (x > b) {
			for (i = b; i >= 2; i--) {
				if (x % i == 0 && b % i == 0) {
					Flag = 1;
					break;
				}
			}
			if (Flag == 1) {
				if (b / i == 1)
					printf("%d\n", x / i);
				else
					printf("%d/%d\n", x / i, b / i);
				return 0;
			} else {
				if (b == 1)
					printf("%d\n", x);
				else
					printf("%d/%d\n", x, b);
				return 0;
			}
		} else if (x == b) {
			printf("%d\n", 1);
			return 0;                           /* 改动④：补上 return 0 */
		} else if (x == -b) {
			printf("%d\n", -1);
			return 0;
		} else if (x < b) {
			/* 改动①：x 可能是负数，循环变量改用 |x| */
			for (i = (x > 0 ? x : -x); i >= 2; i--) {
				if (x % i == 0 && b % i == 0) {
					Flag = 1;
					break;
				}
			}
			if (Flag == 1) {
				if (b / i == 1)
					printf("%d\n", x / i);
				else
					printf("%d/%d\n", x / i, b / i);
				return 0;
			} else {
				if (b == 1)
					printf("%d\n", x);
				else
					printf("%d/%d\n", x, b);
				return 0;
			}
		}
	}

	return 0;
}
