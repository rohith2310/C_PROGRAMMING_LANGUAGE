                                                                          /* Linear Search in Array
                                                                           ----------------------
You are given an array of n unsigned 8-bit integers (uint8_t) and a key. Your task is to:

Search for the key
Print the index of its first occurrence
If not found, print -1
Do not use standard library functions. Use only loop and index logic.

Example-1

Input: n = 5, arr = [10 20 30 40 50], key = 30
Output: 2

Example-2

Input: n = 4, arr = [5 8 12 9], key = 7
Output: -1

Example-3

Input: n = 6, arr = [1 1 2 3 1 4], key = 1
Output: 0 */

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
	int k;
	printf("Enter the key element:");
	scanf("%d",&k);
	int flag=0;
	for(int i=0;i<6;i++)
	{
		if(arr[i]==k)
		{
			flag=1;
			printf("%d",i);
			break;
		}
	}
	if(flag==0)
		printf("-1");
	return 0;
}
