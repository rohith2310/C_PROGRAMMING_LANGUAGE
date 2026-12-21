#include<stdio.h>

int main()
{
	int num;
	printf("Enter the number:");
	scanf("%d",&num);

	int digit=0,temp=num,sum=0;

	while(temp)
	{
		digit=temp%10;
		sum = sum+digit;
		temp/=10;
	}

	printf("%d",sum);

	return 0;
}
