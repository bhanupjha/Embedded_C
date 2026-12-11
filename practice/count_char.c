// Write a C program to count:
/*1. Uppercase letters
2. Lowercase letters
3. Digits
4. Spaces
5. Special characters

Input: Hello@123 World!

Uppercase = 2
Lowercase = 8
Digits = 3
Spaces = 1
Special characters = 2*/

#include <stdio.h>

int main()
{
	char str[100];
	int cntU=0, cntL=0, cntD=0, cntS=0, cntSC=0;
	printf("Enter the string: ");
	scanf("%[^\n]s", str);
	
	int i=0;
	while(str[i]!='\0')
	{
		if((str[i]>='A' && str[i]<='Z'))
		{
			cntU++;
		}
		else if((str[i]>='a' && str[i]<='z'))
		{
			cntL++;
		}
		else if((str[i]>='0' && str[i]<='9'))
		{
			cntD++;
		}
		else if(str[i]==' ')
		{
			cntS++;
		}
		else
		{
			cntSC++;
		}
		i++;
	}
	printf("Upper Case: %d\n", cntU);
	printf("Lower Case: %d\n", cntL);
	printf("Digits: %d\n", cntD);
	printf("Spaces: %d\n", cntS);
	printf("Special character: %d\n", cntSC);
}
