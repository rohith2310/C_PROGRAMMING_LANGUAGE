#include<stdio.h>

int main()
{
	int num;
	printf("Enter thr num:");
	scanf("%d",&num);

	int digit =0,temp=num,largest=0,second_largest=0;

	while(temp)
	{
		digit = temp%10;

		if(digit>largest)
			largest=digit;

		temp/=10;
	}

	temp = num;

	while(temp)
	{
		digit = temp%10;

		if(digit>second_largest && digit<largest)
			second_largest = digit;

		temp/=10;
	}

	printf("largest = %d second_largest = %d",largest,second_largest);

	return 0;
}
