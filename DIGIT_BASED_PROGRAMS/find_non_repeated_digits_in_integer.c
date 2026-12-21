#include<stdio.h>

int main()
{
	int num;
	printf("Enter the num:");
	scanf("%d",&num);

	int digit = 0,temp = num,count =0,digit1 = 0,temp1=num;

	while(temp)
	{
		digit = temp%10;

		while(temp1)
		{
			digit1 = temp1%10;
			if(digit == digit1)
			{
				count ++;
			}
			if(count>1)
				break;
			
			temp1/=10;
		}
		if(count == 1)
			printf("%d",digit);

		temp/=10;

		temp1 = num;

		count =0;
	}

	return 0;
}
