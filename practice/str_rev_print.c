/*Write a C program to reverse a string without using strrev().
Input: Hello
Output: olleH*/

#include <stdio.h>
#include <string.h>
int main()
{
	char str[100];
	printf("Enter the string: ");
	scanf("%[^\n]", str);
	int l=strlen(str);
	for(int i=l-1; i>=0; i--)
	{
		printf("%c", str[i]);
	}
	printf("\n");
}
