/*Find the largest and smallest word.
Input:  I love embeeded system
largest word: programming
smallest word: I*/

#include <stdio.h>
#include <stdlib.h>
int main()
{
	char str1[100];
	printf("Enter the string1: ");
	scanf("%[^\n]", str1);
	
	int i=0, cnt=0, max=0, min=0;
	for(i=0; str1[i]!='\0'; i++)
	{
		
		while(str1[cnt]!=' ')
		{
			cnt++;
		}
		if(max<cnt)
		{
			max=cnt;
		}
		else
		{
			min=cnt;
		}
		
	}
	
}
