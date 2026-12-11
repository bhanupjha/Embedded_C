// atoi

#include <stdio.h>
int atoi(char*);

int main()
{
	char str[50];
	int res;
	printf("Enter the string:\n");
	scanf("%[^\n]s", str);
	res=atoi(str);
	printf("converted value: %d\n", res);
}

int atoi(char* str)
{
	int result=0;
	while(*str)
	{
		result=((result*10)+(*str-'0'));
		str++;
	}
	return result;
}
