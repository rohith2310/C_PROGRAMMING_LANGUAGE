#include<stdio.h>

struct st{
	int roll_no;
	char name[10];
};

int main()
{
	struct st v1,v2;
	printf("Enter the 1st student roll and name:");
	scanf("%d",&v1.roll_no);
	scanf("%s",v1.name);
	printf("Enter the 2st student roll and name:");
    scanf("%d",&v2.roll_no);
    scanf("%s",v2.name);
	printf("roll=%d name=%s\n",v1.roll_no,v1.name);
	printf("roll=%d name=%s",v2.roll_no,v2.name);
	return 0;
}
