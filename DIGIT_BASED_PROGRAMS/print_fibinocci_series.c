#include<stdio.h>

int main()
{
	int range;
	printf("Enter the range:");
	scanf("%d",&range);
	int a=0,b=1,c;
	for(int i=0;i<range;i++)
	{
		printf("%d ",a);
	    c=a+b;
     	b=a;
    	a=c;
	}
	return 0;
}
