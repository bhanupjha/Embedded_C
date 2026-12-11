/*Write a C program to reverse a string without using strrev().
Input: Hello
Output: olleH*/

#include <stdio.h>
int mystrlen(char *p)
{
	int l=0;
	while(p[l])
	{
		l++;
	}
	return l;
}
int main()
{
	char str[100];
	int i,j;
	printf("Enter the string: ");
	scanf("%[^\n]", str);
	int l=mystrlen(str);
	for(i=0, j=l-1; i<j; i++, j--)
	{
		char ch;
		ch=str[i];
		str[i]=str[j];
		str[j]=ch;
	}
	printf("%s\n", str);
}
