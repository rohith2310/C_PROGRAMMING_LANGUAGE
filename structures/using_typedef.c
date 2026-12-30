#include<stdio.h>

typedef struct st{
	int roll;
	char name[10];
}student;

int main()
{
	student st1 = {1,"rohith"};
	printf("roll=%d,name=%s",st1.roll,st1.name);
	return 0;
}
