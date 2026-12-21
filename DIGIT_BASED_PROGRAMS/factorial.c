#include<stdio.h>

int main()
{
	int num;
	printf("Enter the number:");
	scanf("%d",&num);

	if(num == 0 || num ==1)
	{
		num =1;
		goto TEST;
	}

	for(int i=num-1;i>0;i--)
	{
		num = num*i;
	}

    TEST:printf("%d",num);

	return 0;
}
