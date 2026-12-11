// WAP to check given no. is palindrome or not
// 121 -> 121

#include <stdio.h>

int main()
{
	int num, rev=0, digit;
	printf("Enter the number :\n");
	scanf("%d", &num);
	int t=num;
	while(t)
	{
		digit=t%10;
		rev=((rev*10)+digit);
		t=t/10;
	}
	if(num==rev)
	{
		printf("Number is palindrome\n");
	}
	else
	{
		printf("Number is not palindrome\n");
	}
}

