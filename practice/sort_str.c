/*sort string.
Input:  programming
Output: aggimmnoprr*/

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
		
		for(int j=i+1; str1[j]!='\0'; j++)
         	{
			if(str1[i]>str1[j])
			{
				char ch=str1[i];
				str1[i]=str1[j];
				str1[j]=ch;
			}
        	}
		
	}
	printf("Sorted array: %s\n", str1);
	
}
