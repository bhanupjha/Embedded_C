#include <stdio.h>

int main()
{
	char str[100];
	printf("Enter the string: ");
	scanf("%s", str);
	int i=0;
	while(i<100)
	{
	if(str[i]==('a'||'e'||'i'||'o'||'u'))
	{
		str[i]=str[i+1];
	}
	i++;
	}
	printf("%s", str);
}
