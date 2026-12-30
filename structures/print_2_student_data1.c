#include<stdio.h>

struct st{
	int roll;
	char name[10];
};

int main()
{
	struct st v1,v2;
	struct st arr[2] = {v1,v2};

	for(int i=0;i<2;i++)
	{
		printf("Enter the roll.no:");
		scanf("%d",&arr[i].roll);
		printf("Enter the name:");
		scanf("%s",arr[i].name);
	}

	 for(int i=0;i<2;i++)
    {
        printf("roll = %d name = %s\n",arr[i].roll,arr[i].name);
    }

	 return 0;
}
