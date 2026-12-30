#include<stdio.h>
#include<stdlib.h>

struct st{
	int roll_no;
	char name[10];
};

int main()
{
	int n;
	printf("Enter the number of students:");
	scanf("%d",&n);
	struct st *arr = malloc(n*(sizeof(struct st)));
	for(int i=0;i<n;i++)
	{
		printf("Enter the roll_no:");
		scanf("%d",&arr[i].roll_no);
		printf("Enter the name:");
		scanf("%s",arr[i].name);
	}
	printf("Student Details:");
	for(int i=0;i<n;i++)
	{
		printf("roll.no=%d name=%s\n",arr[i].roll_no,arr[i].name);
	}

	free(arr);

	return 0;
}
