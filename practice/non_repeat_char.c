/*Find the first non-repeatating character.
Input:  programming
Output: p*/

#include <stdio.h>
#include <stdlib.h>
int main()
{
	char str1[100];
	printf("Enter the string1: ");
	scanf("%[^\n]", str1);
	
	int i=0, cnt;
	for(i=0; str1[i]!='\0'; i++)
	{
		cnt=0;
		for(int j=i+1; str1[j]!='\0'; j++)
         	{
			if(str1[i]==str1[j])
			{
				cnt++;
				continue;
			}
			if(cnt==0)
                        {
                        	printf("character is: %c\n", str1[i]);
                                exit(0);
                        }
        	}
	}
	
}
