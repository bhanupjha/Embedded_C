// remove vowel in string

#include <stdio.h>

int main()
{
	char str[100];
	printf("Enter the string: ");
	scanf("%[^\n]", str);

	for(int i=0; str[i]!='\0'; i++)
	{
		if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u')
		{
			for(int j=i; str[j]!='\0'; j++)
			{
				str[j]=str[j+1];
			}
		}
	}
	printf("After removing vowel: %s\n", str);
}
