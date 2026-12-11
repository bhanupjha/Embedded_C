/*Write a C program to concatenate two strings without using strcat().
String 1: Embedded
String 2: C

Output: EmbeddedC*/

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
	
	int i=0, len=0, l=0;
	while(str1[i])
	{
		len++;
		i++;
	}
	i=0;
	while(str2[i]!='\0')
	{
		str1[len+i]=str2[i];
		i++;	
	}
	str1[len+i]='\0';
	printf("%s\n", str1);
}
