/*Remove duplicate characters from a string.
Input:  programming
Output: progamin*/

#include <stdio.h>

int main()
{
	char str1[100];
	printf("Enter the string1: ");
	scanf("%[^\n]", str1);
	
	int i=0, len=0, cnt;
	for(i=0; str1[i]!='\0'; i++)
	{
		cnt=0;
		for(int j=0; str1[j]!='\0'; j++)
         	{
			if(str1[i]==str1[j])
			{
				cnt++;
				if(cnt>1)
				{
					for(int k=j; str1[k]!='\0'; k++)
					{
						str1[k]=str1[k+1];
					}
				}
			}
        	}
	}
	printf("After removal string is: %s\n", str1);
	
}
