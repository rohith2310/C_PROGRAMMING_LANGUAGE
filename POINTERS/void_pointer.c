#include<stdio.h>

int main()
{
	void *ptr;
	int a=10;
	ptr=&a;
	printf("%d",*(int *)ptr);
	char c='a';
	ptr=&c;
	printf("%c",*(char *)ptr);
	return 0;
}

