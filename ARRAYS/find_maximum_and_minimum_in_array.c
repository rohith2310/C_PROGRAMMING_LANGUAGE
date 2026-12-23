
#include<stdio.h>

int main()
{
	int arr[6];
	for(int i=0;i<6;i++)
	{
		printf("Enter the %d element:",i);
		scanf("%d",&arr[i]);
	}
	printf("\n");
	for(int i=0;i<6;i++)
	{
		printf("%d ",arr[i]);
	}
	printf("\n");
	int max=0,min=9;
	for(int i=0;i<6;i++)
	{
		if(arr[i]>max)
			max=arr[i];
		if(arr[i]<min)
			min=arr[i];
	}

	printf("max=%d min=%d",max,min);
	return 0;
}
