#include<stdio.h>

int main()
{
	int num,bit=31,count=0;
	printf("Enter the num:");
	scanf("%d",&num);
	while(bit>=0)
	{
		if((num>>bit)&1)
		{
			count++;
		}
		bit--;
	}
	printf("%d",count);
	return 0;
}
