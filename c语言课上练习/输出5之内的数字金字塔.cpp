#include<stdio.h>

// 【补完】输出五层回文数字金字塔。
int main()
{
	const int levels=5;
	for(int i=1;i<=levels;i++){
		for(int space=0;space<levels-i;space++){
			putchar(' ');
		}
		for(int number=1;number<=i;number++){
			printf("%d",number);
		}
		for(int number=i-1;number>=1;number--){
			printf("%d",number);
		}
		putchar('\n');
	}
	return 0;
}
