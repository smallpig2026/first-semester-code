#include<stdio.h>
int main()
{
	int h,m,s;
	scanf("%02d:%02d:%02d",&h,&m,&s);

	int p=0;
	scanf("%d",&p);
	s=s+p;
	while(s>=60){
		m++;
		s=s-60;
	}
	while(m>=60){
		h++;
		m=m-60;
		if(h==24){
			h=0;
		}	
	}
	printf("%02d:%02d:%02d\n",h,m,s);
	return 0;
}
