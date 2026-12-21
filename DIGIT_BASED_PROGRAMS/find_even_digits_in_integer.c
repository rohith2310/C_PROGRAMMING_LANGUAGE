#include<stdio.h>

int main()
{
	int num;
	printf("Enter the num:");
	scanf("%d",&num);

	int digit = 0,temp = num,flag=0;

	while(temp)
	{
		digit = temp%10;
		if(digit%2==0)
		{
			flag++;
			printf("%d ",digit);
		}
		temp/=10;
	}

	if(flag == 0)
		printf("no even numbers");

	return 0;
}
