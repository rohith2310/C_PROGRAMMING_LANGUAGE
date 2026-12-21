#include<stdio.h>

int main()
{
	int num;
	printf("Enter the number:");
	scanf("%d",&num);

	int digit = 0 ,temp = num,largest = 0;

	while(temp)
	{
		digit = temp%10;

		if(digit>largest)
			largest = digit;

		temp/=10;
	}

	printf("%d",largest);

	return 0;
}
