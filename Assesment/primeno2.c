#include <stdio.h>
#include <math.h>
int main()
{
	int  num, s, i=2;
	printf("Enter the number:\n");
	scanf("%d", &num);
	s=sqrt(num);
	if(num==1)
	{
		printf("Not prime\n");
		return 0;
	}
	else
	{
		while(i<=s)
		{
			if(num%i==0)
			{
				break;
			}
			i++;
		}

	}
	if(i==s+1)
	{
		printf("prime\n");
	}
	else
		printf("not prime\n");
}
