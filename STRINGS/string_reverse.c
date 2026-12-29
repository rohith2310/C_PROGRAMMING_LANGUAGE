#include<stdio.h>
#include<string.h>

void str_reverse(char *str)
{
	int n=strlen(str)/2;
	int k=strlen(str)-1;
	for(int i=0;i<n;i++)
	{
		char c = str[i];
		str[i]=str[k];
		str[k]=c;
		k--;
	}
}

int main()
{
	char str1[10];
	printf("Enter the string:");
	scanf("%s",str1);
	str_reverse(str1);
	printf("%s",str1);
	return 0;
}
