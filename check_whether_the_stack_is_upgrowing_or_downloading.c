#include<stdio.h>

int main()
{
	int a,b;
	if((&b-&a)<0)
		printf("Down growing");
	else
		printf("Up growing");

	return 0;
}
