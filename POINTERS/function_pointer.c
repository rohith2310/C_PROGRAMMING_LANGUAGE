#include<stdio.h>

int add(int a,int b)
{
	return a+b;
}

int main()
{
	int (*fptr)(int,int);
	fptr = add;
	int res=fptr(10,20);
	printf("%d",res);
	return 0;
}
