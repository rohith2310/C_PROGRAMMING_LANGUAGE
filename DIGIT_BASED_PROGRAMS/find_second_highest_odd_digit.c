#include<stdio.h>

int main()
{
	int num;
	printf("Enter the num:");
	scanf("%d",&num);

	int digit=0,temp=num,highest=0,second_highest=0;

	while(temp)
	{
		digit = temp%10;

		if(digit%2!=0 && digit>highest)
			highest = digit;

		temp/=10;
	}

	temp = num;

	while(temp)
	{
		digit = temp%10;

		if(digit%2!=0 && digit<highest && digit>second_highest)
			second_highest = digit;

		temp/=10;
	}

	printf("highest = %d second_highest = %d",highest,second_highest);

	return 0;
}
