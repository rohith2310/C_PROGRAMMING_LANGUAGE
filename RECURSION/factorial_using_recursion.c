#include<stdio.h>

int factorial(int num)
{
	if(num ==0 || num == 1)
		return 1;

	return num*factorial(num-1);
}

int main()
{
	int num;
	printf("Enter the num:");
	scanf("%d",&num);
	int res=factorial(num);
	printf("%d",res);
	return 0;
}
