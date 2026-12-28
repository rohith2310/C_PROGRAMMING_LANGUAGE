#include<stdio.h>

int main()
{
	int num,bit=31;
	printf("Enter the num:");
	scanf("%d",&num);
	while(bit>=0)
	{
		if(bit>=0 && bit<6 && bit%2!=0)
		{
			num&=~(1<<bit);
		}	
		bit--;
	}
	printf("%d",num);
	return 0;
}
