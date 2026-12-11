/*Write a C program to check whether a string is a palindrome.
Input: madam
Output: Palindrome

Input: level
Output: Palindrome

Input: hello
Output: Not Palindrome*/

#include <stdio.h>

int main()
{
	char str[100];
	int i=0,j, cnt=0, Flag=1;
	printf("Enter the string: ");
	scanf("%[^\n]", str);

	char ch;

	while(str[i])
        {
                cnt++;
		i++;
        }
	
	for(i=0, j=cnt-1; i<j; i++, j--)
	{
		if(str[i]==str[j])
		{
			continue;
		}
		else
		{
			Flag=0;
			break;
		}
	}
	
	if(Flag==1)
	{
		printf("string is palindrome");
	}
	else
	{
		printf("string is not palindrome");
	}

}
