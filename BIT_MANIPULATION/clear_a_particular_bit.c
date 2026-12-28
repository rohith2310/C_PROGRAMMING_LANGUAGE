#include<stdio.h>

int main()
{
	int num;
	printf("Enter the num:");
	scanf("%d",&num);
	int bitpos;
	printf("Enter the bitpos:");
	scanf("%d",&bitpos);
	num&=~(1<<bitpos);
	printf("%d",num);
	return 0;
}
