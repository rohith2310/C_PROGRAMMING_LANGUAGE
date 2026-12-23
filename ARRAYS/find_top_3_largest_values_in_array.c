#include<stdio.h>
int main()
{
	int size;
	printf("Enter the size of array:");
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
	int largest=0,second_largest=0,third_largest=0;
	for(int i=0;i<size;i++)
	{
		if(arr[i]>largest)
			largest=arr[i];
	}
	for(int i=0;i<size;i++)
    {
        if(arr[i]>second_largest && arr[i]<largest)
            second_largest=arr[i];
    }
	for(int i=0;i<size;i++)
    {
        if(arr[i]>third_largest && arr[i]<second_largest)
            third_largest=arr[i];
    }
	printf("largest=%d second_largest=%d third_largest=%d",largest,second_largest,third_largest);
	return 0;
}
