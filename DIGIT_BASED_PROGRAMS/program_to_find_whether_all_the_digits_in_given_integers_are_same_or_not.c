#include<stdio.h>

int main()
{
	int num;
	printf("Enter the num:");
	scanf("%d",&num);

	int digit=0,temp=num,flag=0,digit1=0,temp1=num;


	while(temp)
	{
		digit = temp%10;

		while(temp1)
		{
			digit1 = temp1%10;

			if(digit1!=digit)
			{
				flag=1;
				break;
			}

			temp1/=10;
		}

		if(flag==1)
		{
			break;
		}

		temp/=10;
	}

	if(flag==1)
		printf("all digits are not same");
	else
		printf("all digits are same");

	return 0;
}


