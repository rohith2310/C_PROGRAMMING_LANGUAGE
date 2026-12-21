#include<stdio.h>

int main()
{
	int num;
	printf("Enter the number:");
	scanf("%d",&num);

	int count=0;

	for(int i=2;i<num;i++)
	{
		if(num%i==0)
		{
			count++;
			break;
		}
	}

	if(count == 0)
		printf("PRIME NUMBER");
	else
		printf("NOT PRIME");

	return 0;
}
