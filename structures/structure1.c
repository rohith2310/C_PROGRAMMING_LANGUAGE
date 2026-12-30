#include<stdio.h>

struct st{
	int roll;
	char name[10];
};

int main()
{
	struct st st1 = {1,"rohith"};

	printf("roll_no = %d,name = %s",st1.roll,st1.name);

	return 0;
}
