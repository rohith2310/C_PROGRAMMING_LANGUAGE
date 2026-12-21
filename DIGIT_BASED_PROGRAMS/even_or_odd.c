#include<stdio.h>

int main()
{
	int num;
	printf("Enter the num:");
	scanf("%d",&num);

	if(num%2 == 0)
		printf("EVEN");
	else
		printf("ODD");

	return 0;
}
