#include<stdio.h>
#include<math.h>
int main()
{
	int num,bit=0,count=31,sum=0;
	printf("Enter the num:");
	scanf("%d",&num);
	while(bit<=31)
	{
		int res=(num>>bit)&1;
		printf("%d ",res);
		if(res==1)
		{
			sum=sum+pow(2,count);
		}
		count--;
		bit++;
	}
	printf("%d",sum);
	return 0;
}
