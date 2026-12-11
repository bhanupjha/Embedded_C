// WAPto find factorial of number

#include <stdio.h>

int main()
{
	int num, res=1;
	printf("ENter the number: \n");
	scanf("%d", &num);

	while(num)
	{
		res=res*num;
		num--;
	}
	printf("Factorial: %d\n", res);
}
