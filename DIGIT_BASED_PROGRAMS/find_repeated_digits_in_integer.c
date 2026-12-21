#include<stdio.h>

int main()
{
	int num;
	printf("Enter the number:");
	scanf("%d",&num);
	
	int digit =0,temp=num,digit1=0,temp1=num,count=0;

	while(temp)
	{
		digit = temp%10;

		while(temp1)
		{
			digit1 = temp1%10;

			if(digit == digit1)
				count++;

			if(count>1)
				break;

			temp1/=10;
		}

		if(count>1)
			printf("%d",digit);

		count =0;
		temp1 = num;
		temp/=10;
	}

	return 0;
}
