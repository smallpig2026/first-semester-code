#include <stdio.h>

/* 求最大公约数：辗转相除法，返回正数 */
int gcd(int m, int n)
{
	int t;
	if (m < 0) m = -m;
	if (n < 0) n = -n;
	while (n != 0) {
		t = m % n;
		m = n;
		n = t;
	}
	return m;
}

int main()
{
	int a, b, c, d;
	int z, y, g;

	scanf("%d/%d,%d/%d", &a, &b, &c, &d);

	/* 通分：分母相乘做新分母，分子交叉相乘后相加 */
	y = b * d;
	z = a * d + c * b;

	if (z == 0) {
		printf("0\n");
		return 0;
	}

	g = gcd(z, y);
	z = z / g;
	y = y / g;

	if (y == 1)
		printf("%d\n", z);
	else
		printf("%d/%d\n", z, y);

	return 0;
}
