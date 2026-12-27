#include<stdio.h> 
int main()
{
	//printf([flag][width][.prec][hIL]type);
	printf("%09d\n",123);//-左对齐，+前面放加号或者减号，（space）正数留空，0是0填充 
	printf("%+-9d\n",123);//输出一共占9位 
	printf("%9.2f\n",123.0);
	printf("%*d\n",6,123); //*表示下一个才是数
	//hh单个字节，h对应short，l代表long，ll代表long long，L代表long double
	return 0;

}
