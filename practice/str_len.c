/*Write a C program to find the length of a string without using the strlen() function.
Input:
Hello

Output:
Length = 5*/

#include <stdio.h>

int main()
{
	char str[100];
	printf("Enter the string: ");
	scanf("%[^\n]s", str);
	
	int i=0, cnt=0;
	while(str[i]!='\0')
	{
		cnt++;
		i++;
	}
	printf("Count is: %d\n", cnt);

}
