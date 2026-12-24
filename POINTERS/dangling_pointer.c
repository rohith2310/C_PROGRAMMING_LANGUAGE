#include<stdio.h>

int *address()
{
	int a=10;
	return &a;
}

int main()
{
	int *ptr = address();
	printf("%d",*ptr);
	return 0;
}
