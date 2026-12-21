#include<stdio.h>

int main()
{
	int num;
	printf("Enter the num:");
	scanf("%d",&num);

	int digit=0,temp=num,smallest=9;

	if(num == 0)
		smallest = 0;

	while(temp)
	{
		digit = temp%10;
		if(digit<smallest)
			smallest = digit;

		temp/=10;
	}

	printf("%d",smallest);

	return 0;
}
