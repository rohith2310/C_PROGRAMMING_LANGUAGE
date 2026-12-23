#include<stdio.h>
int main()
{
	int size;
	printf("Enter the array size:");
	scanf("%d",&size);
	int arr[size];
	for(int i=0;i<size;i++)
	{
		printf("enter the %d element:",i);
		scanf("%d",&arr[i]);
	}
	printf("\n");
	for(int i=0;i<size;i++)
	{
		printf("%d",arr[i]);
	}
	printf("\n");

	int temp[size],j=0;

	for(int i=0;i<size;i++)
	{
		if(arr[i]!=0)
		{
			temp[j]=arr[i];
			j++;
		}
	}
	while(j!=size)
	{
		temp[j]=0;
		j++;
	}
	for(int i=0;i<size;i++)
	{
		printf("%d ",temp[i]);
	}
	return 0;
}
