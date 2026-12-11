/*Write a program to print the binary equivalent of given ASCII Character.

Ex:

input              output

'1'                    00110001

'0'                    00110000

'A'                    01000001
*/

#include <stdio.h>

int main()
{
	char ch, a[50];
	int i=0, cnt=0, bit;
	printf("Enter the character: ");
	scanf("%c", &ch);

	do
	{
		a[i++]=ch%2;
		ch=ch/2;
	}while(ch);
	while(i)
	{
		cnt++;
		i--;
	}
	if(cnt<8)
	{
		bit=8-cnt;
		while(bit)
		{
			printf("0");
			bit--;
		}
	}
	for(i=cnt-1; i>=0; i--)
        {
                printf("%d", a[i]);
        }
        printf("\n");
}
