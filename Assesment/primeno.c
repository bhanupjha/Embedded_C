#include <stdio.h>

int main()
{
	int num, cnt=0, i=1;
	printf("Enter the number: \n");
	scanf("%d", &num);
	while(i<=num)
	{
		if(num%i==0)
		{
			cnt++;
		}
		i++;
	}
	if(cnt==2)
	{
		printf("prime no.\n");
	}
	else
	{
		printf("Not prime\n");
	}

}
