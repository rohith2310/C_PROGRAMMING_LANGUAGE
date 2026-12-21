#include<stdio.h>
#include<math.h>

int main()
{
	int num;
	printf("Enter the number:");
	scanf("%d",&num);

	int count = 0;

	int digit = 0,temp=num;

	while(temp)
	{
		count++;
		temp/=10;
	}

	temp = num;

	int sum = 0;

	while(temp)
	{
		digit=temp%10;
		sum =sum+pow(digit,count);
		temp/=10;
	}

	if(sum == num)
		printf("IS ARMSTRONG");
	else
		printf("NOT ARMSTRONG");

	return 0;
}
