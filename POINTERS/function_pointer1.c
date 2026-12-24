#include<stdio.h>

int add(int a,int b)
{
	return a+b;
}

int functionPointer(int a,int b,int (*fptr)(int a,int b))
{
	return fptr(a,b);
}

int main()
{
	int res = functionPointer(10,15,add);
	printf("%d",res);
	return 0;
}
