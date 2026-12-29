#include<stdio.h>
#include<string.h>

void *str_cpy(char *src,char *dest)
{
	int n = strlen(src)-1;
	int i;
	for(i=0;i<=n;i++)
	{
		dest[i]=src[i];
	}
	dest[i]='\0';
}

int main()
{
	char str1[7],str2[2];
	printf("Enter the first string:");
	scanf("%s",str1);
	str_cpy(str1,str2);
	printf("%s",str2);
	return 0;
}
