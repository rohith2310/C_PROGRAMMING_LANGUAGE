#include<stdio.h>

void fibinocci_series(int range,a,b,c)
{
	
		printf("%d",a);
		c=a+b;
		b=a;
		a=c;
}

int main()
{
	int range,a=0,b=1,c;
	printf("Enter the num:");
	scanf("%d",&num);
	fibinocci_series(range,a,b,c);
	return 0;
}
