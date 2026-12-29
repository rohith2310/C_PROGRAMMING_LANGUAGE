#include<stdio.h>

void str_cpy(char *src,char *dest)
{
	if(*src=='\0')
	{
		*dest = '\0';
		return;
	}
	*dest = *src;
	str_cpy(src+1,dest+1);
}

int main()
{
	char str1[8],str2[8];
	printf("Enter the string:");
	scanf("%s",str1);
	str_cpy(str1,str2);
	printf("%s",str2);
	return 0;
}
