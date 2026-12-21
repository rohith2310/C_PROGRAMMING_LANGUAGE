#include<stdio.h>

int main()
{
	int num;
	printf("Enter the number:");
	scanf("%d",&num);

	int digit=0,temp=num,flag=0;

	while(temp)
	{
		digit = temp%10;
		if(digit%2!=0)
		{
			flag++;
			printf("%d ",digit);
		}
		temp/=10;
	}
	if(flag == 0)
		printf("There is no odd numbers");

	return 0;
}
