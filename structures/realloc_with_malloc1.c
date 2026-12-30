#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct st{
	int roll;
	char name[10];
};

int main()
{
	struct st *arr = malloc(2*sizeof(struct st));
	if(arr==NULL)
	{
		printf("memory allocation failed");
		return 1;
	}
	arr[0].roll=1;
	strcpy(arr[0].name, "rohith");
	arr[1].roll=2;
	strcpy(arr[1].name, "sunny");

	for(int i=0;i<2;i++)
	{
		printf("roll.no =%d name=%s\n",arr[i].roll,arr[i].name);
	}

	struct st *temp = realloc(arr,4*sizeof(struct st));

	if(temp==NULL)
	{
		printf("memory allocation failed");
		free(arr);
		return 1;
	}

	arr = temp;

	arr[2].roll=3;
    strcpy(arr[2].name, "chinni");
    arr[3].roll =4;
    strcpy(arr[3].name, "bunny");

	for(int i=2;i<4;i++)
    {
        printf("roll.no =%d name=%s\n",arr[i].roll,arr[i].name);
    }

	free(arr);
	return 0;

}
