#include<stdio.h>

int main()
{
	int num;
	printf("Enter the num:");
	scanf("%d",&num);
	num=(((num>>4)&0x0F)|(((num<<4)&0xF0)));
	printf("%d",num);
	return 0;
}
