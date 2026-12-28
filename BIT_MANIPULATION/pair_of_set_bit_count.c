#include<stdio.h>

int main()
{
	int num,bit=31,a,b,count=0;
	printf("Enter the num:");
	scanf("%d",&num);
	while(bit>=0)
	{
		a=((num>>bit)&1);
		b=((num>>bit-1)&1);
		if(a==1 && b==1)
		{
			count++;
			bit=bit-2;
		}
		else
			bit--;
	}
	printf("%d",count);
	return 0;
}
