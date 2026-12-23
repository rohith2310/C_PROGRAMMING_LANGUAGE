#include<stdio.h>

int reverse_number(int num,int rev)
{
	if(num == 0)
		return rev;

	int digit = num%10;

	rev = rev*10+digit;

	return reverse_number(num/10,rev);
}

int main()
{
	int num,rev=0;
	printf("Enter the number:");
	scanf("%d",&num);
	int res = reverse_number(num,rev);
	printf("%d",res);
	return 0;
}
