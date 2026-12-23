                                                               /*    Binary Search in Sorted Array
																   -----------------------------
You are given a sorted array of n unsigned 8-bit integers (uint8_t) and a key to search. Your task is to:

Perform a binary search to find the key
Print the index of the key if found
If not found, print -1 
Important:

The array is guaranteed to be sorted in ascending order
Use only loop-based (iterative) binary search — no recursion

Example-1

Input: n = 6, arr = [5 10 15 20 25 30], key = 20
Output: 3

Example-2

Input: n = 5, arr = [2 4 6 8 10], key = 1
Output: -1

Example-3

Input: n = 4, arr = [100 150 200 250], key = 250
Output: 3 */


#include<stdio.h>
int main()
{
	int size;
	printf("Enter the array size:");
	scanf("%d",&size);
	int arr[size];
	for(int i=0;i<size;i++)
	{
		printf("Enter the %d element:",i);
		scanf("%d",&arr[i]);
	}
	printf("\n");
	for(int i=0;i<size;i++)
	{
		printf("%d ",arr[i]);
	}
	printf("\n");
	int k;
	printf("Enter the key element:");
	scanf("%d",&k);
	int mid = size/2;
	int flag=0;
	if(k==arr[mid])
	{
		printf("%d",mid);
		return 0;
	}
	else if(k>arr[mid])
	{
		for(int i=mid+1;i<size;i++)
		{
			if(k==arr[i])
			{
				flag = 1;
				printf("%d",i);
				break;
			}
		}
	}
	else if(k<arr[mid])
	{
		for(int i=0;i<mid;i++)
		{
			if(k==arr[i])
			{
				flag=1;
				printf("%d",i);
				break;
			}
		}
	}
	if(flag == 0)
		printf("-1");
	return 0;
}
