/*Write a C program to copy one string into another without using strcpy().
Enter source string: Embedded C

Copied string: Embedded C*/

#include <stdio.h>

int main()
{
	char str[100]="Embedded C";
	char temp[100];

	int i=0;
	while(str[i])
	{
		i++;
	}

	for(int j=0; j<=i; j++)
	{
		temp[j]=str[j];
	}
	printf("Copied string: %s\n", temp);
}

