#include<stdio.h>

int main()
{
	int num;
	printf("Enter the num:");
	scanf("%d",&num);

	int digit =0,temp=num,rev=0;

	while(temp)
	{
		digit = temp%10;
		rev =rev*10+digit;
		temp/=10;
	}

	if(rev == num)
		printf("PALINDROME");
	else
		printf("NOT PALINDROME");

	return 0;
}
