#include<stdio.h>

int main()
{
	int num,bit=31,longest=0,count=0;
	printf("Enter the num:");
	scanf("%d",&num);
	while(bit>=0)
	{
	 TEST:int a = ((num>>bit)&1);
		if(a==1)
		{
			count++;
			bit--;
			goto TEST;
		}
		if(count>longest)
		{
		longest=count;
		}
		count=0;
		bit--;
	}
	printf("%d",longest);
	return 0;
}
