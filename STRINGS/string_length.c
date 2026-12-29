#include<stdio.h>
#include<string.h>
int main()
{
	char str[6];
	printf("Enter the string:");
	scanf("%s",str);
	printf("length of string %zu",strlen(str));
	return 0;
}
