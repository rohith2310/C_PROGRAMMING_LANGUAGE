#include<stdio.h>

int check_palindrome(int num,int rev)
{
	if(num == 0)
		return rev;

	int digit = num%10;

	rev = rev*10 + digit;

	return check_palindrome(num/10,rev);
}

int main()
{
	int num,rev=0;
	printf("Enter the num:");
	scanf("%d",&num);

	int res = check_palindrome(num,rev);

	if(res == num)
		printf("PALINDROME");
	else
		printf("NOT PALINDROME");

	return 0;
}
