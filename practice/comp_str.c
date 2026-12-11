/*Write a C program to compare two strings without using strcmp().
Input:
String 1: Hello
String 2: Hello

Output: Strings are equal*/

#include <stdio.h>
#include <stdio_ext.h>
int main()
{
	char str1[100];
	char str2[100];
	printf("Enter the string1: ");
	scanf("%[^\n]", str1);
	__fpurge(stdin);
	printf("Enter the string2: ");
        scanf("%[^\n]", str2);
	
	int i=0;	
	while(str1[i]==str2[i] && str1[i]!='\0')
	{
		i++;
	}

	if(str1[i]==str2[i])
	{
		printf("String is equal\n");
	}
	else
	{
		printf("String is not equal\n");
	}
}
