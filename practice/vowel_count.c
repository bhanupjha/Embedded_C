// Write a C program to count the number of vowels and consonants in a string.
/*Input: Hello World

Vowels = 3
Consonants = 7*/

#include <stdio.h>
int cntVowel(char ch)
{
	if((ch=='a')||(ch=='e')||(ch=='i')||(ch=='o')||(ch=='u')||(ch=='A')||(ch=='E')||(ch=='I')||(ch=='O')||(ch=='U'))
	{
		return 1;
	}
	return 0;
}

int main()
{
	char str[100];
	int cntV=0, cntC=0;
	printf("Enter the string: ");
	scanf("%[^\n]s", str);
	
	int i=0;
	while(str[i]!='\0')
	{
		if(cntVowel(str[i]))
		{
			cntV++;
		}
		else 
		{
			if((str[i]>='A' && str[i]<='Z')||(str[i]>='a' && str[i]<='z'))
				cntC++;
		}
		i++;
	}
	printf("Vowel: %d\n", cntV);
	printf("Consonant: %d\n", cntC);
}
