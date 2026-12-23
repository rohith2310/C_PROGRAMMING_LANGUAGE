#include<stdio.h>
int main()
{
	int size;
	printf("enter the array size:");
	scanf("%d",&size);
	int arr[size];
	for(int i=0;i<size;i++)
	{
		printf("enter the %d element",i);
		scanf("%d",&arr[i]);
	}
	printf("\n");
	for(int i=0;i<size;i++)
	{
		printf("%d ",arr[i]);
	}
	printf("\n");
	int i;
	for(i=0;i<size-1;i++)
	{
		int flag=0;
		for(int j=i+1;j<size;j++)
		{
			if(arr[i]<arr[j])
			{
				flag=1;
				break;
			}
		}
		if(flag==0)
			printf("%d ",arr[i]);
	}
	printf("%d",arr[i]);
	return 0;
}
