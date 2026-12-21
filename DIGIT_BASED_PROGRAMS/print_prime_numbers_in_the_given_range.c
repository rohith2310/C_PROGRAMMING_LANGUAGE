#include<stdio.h>

int main()
{
	int range;
	printf("Enter the range:");
	scanf("%d",&range);

	if(range<=0)
	{
		printf("Enter the range above 0");
		return 0;
	}

	for(int i=1;i<=range;i++)
	{
		int count = 0;

		for(int j=2;j<i;j++)
		{
			if(i%j == 0)
			{
				count ++;
				break;
			}
		}

		if(count == 0)
			printf("%d ",i);
	}

	return 0;
}
