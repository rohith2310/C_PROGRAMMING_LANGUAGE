#include<stdio.h>

int main()
{
	int num;
	printf("Enter the num:");
	scanf("%d",&num);
	num = ((num>>8)&0x00FF)|((num<<8)&0xFF00);
	printf("%d",num);
	return 0;

}
