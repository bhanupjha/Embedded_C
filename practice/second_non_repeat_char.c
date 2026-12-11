/*Find the second non-repeatating character.
Input:  programming
Output: o*/

#include <stdio.h>
#include <stdlib.h>
int main()
{
	char str1[100];
	printf("Enter the string1: ");
	scanf("%[^\n]", str1);
	
	int i=0, cnt, Flag=0;
	for(i=0; str1[i]!='\0'; i++)
	{
		cnt=0;
		for(int j=0; str1[j]!='\0'; j++)
         	{
			if(str1[i]==str1[j])
			{
				cnt++;
			}
        	}
		if(cnt==1)
                {
			Flag++;
                }
		if(Flag==2)
		{
			printf("Second character is: %c\n", str1[i]);
			break;
		}
	}
	
}
