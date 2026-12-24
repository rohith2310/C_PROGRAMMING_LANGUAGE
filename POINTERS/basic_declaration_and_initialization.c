#include<stdio.h>

int main()
{
	int *ptr;
	int a=50;
	ptr=&a;
	printf("%p\n",ptr);
	printf("%d",*ptr);
	return 0;
}
